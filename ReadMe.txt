This is switch driver which debounces input pin of switch.
after debounce we will detect short press and long press of same input.

short press: press and release : Time duration 50ms to 1000ms
long press: press and held for Time longer than 1500ms.

Arduino code, Uart Message
Hardware Photo, video

ppt: 
Need for Switch Debounce,
Ways to Debounce switch
	Sample every fixed time for 1 Count, eg: 200ms
	Sample every fixed time for N Counts, eg=10ms
	
Detect short press and long press:
	// Two states sense using single switch.
	// This Switch module can be integrated to arduino platform or for any MCU.


References: 
http://www.labbookpages.co.uk/electronics/debounce.html










