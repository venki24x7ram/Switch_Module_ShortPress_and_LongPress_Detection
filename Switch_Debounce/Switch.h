

// This is a guard condition so that contents of this file are not included
// more than once.  
#ifndef SWITCH_H
#define	SWITCH_H

typedef unsigned char tU8;
typedef unsigned int tU16;
enum {NO_TAP =1,SMALL_TAP,LONG_TAP}; // Switch states

extern tU8 SW1;

void SwitchDB_cyclic(void);
void SwitchDB_clear(void);


#endif	/* SWITCH_H */

