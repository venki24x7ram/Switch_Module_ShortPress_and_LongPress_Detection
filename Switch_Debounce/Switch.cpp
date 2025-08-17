/*
 * File:   Switch.c
 * Author: LENOVO
 *
 * Created on 27 November, 2021, 10:13 AM
 */


#include "Switch.h"
#include <Arduino.h>
#define ACTIVE (0)
#define INACTIVE (1)


//Switch debounce times
#define SMALL_TAP_COUNTS_MIN (5)//  *10ms
#define SMALL_TAP_COUNTS_MAX (100)//  *10ms
#define LONG_TAP_COUNTS_MIN (150)// *10ms

tU8 SW1 = NO_TAP;

void SwitchDB_clear(void)
{
    SW1 = NO_TAP;

}

void SwitchDB_cyclic(void)// SW1 10ms
{
// Read SW1, Debounce generate states SMALL TAP, LONG TAP, NO TAP.
    static tU8 sw1Old = 1, sw1_DbCounter=0, sw1Flag=0;
    
    tU8 sw1Now= digitalRead(2);// Read switch

 //----------------------SW1   
    if(sw1Old != sw1Now )// Detect edge
    {
        if(sw1Now == ACTIVE)
        {
            sw1Flag =1;// switch is pressed
        }
        else
        {
            sw1Flag =0;// switch released
        } 
    }
    
    
    if((sw1_DbCounter >= SMALL_TAP_COUNTS_MIN) && (sw1_DbCounter <= SMALL_TAP_COUNTS_MAX) && (sw1Flag ==0))
    {
      // Switch is pressed and released
        SW1 = SMALL_TAP;
       // Uart_TxChar(0x10 | SW1);
    }
    else if((sw1_DbCounter > LONG_TAP_COUNTS_MIN) && (sw1Flag))
    {
      // switch is pressed and held for longer than 1.5 seocnds
        SW1 = LONG_TAP;
       // Uart_TxChar(0x10 |SW1);
        sw1Flag =0;
    }
    else
    {
        // continue
    }
    
    if(sw1Flag)
    {
        sw1_DbCounter++;
    }
    else
    {
        sw1_DbCounter = 0 ;
    }
    
    sw1Old = sw1Now ;// Save old state
 
}
