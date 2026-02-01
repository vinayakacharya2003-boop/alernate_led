/*
 * File:   main.c
 * Author: VINAYAK ACHARYA
 *
 * Created on 22 January, 2026, 8:13 AM
 */


#include <xc.h>

void main(void) 
{
    TRISB = 0x00;
    PORTB = 0x00;

    unsigned long int delay = 0;
    int i = 0;

    while(1)
    {
       
        if(++delay >= 100000)
        {
            delay = 0;
            if(i == 0)
            {
                PORTB = 0xAA;
                i = 1;
            }
            else if(i == 1)
            {
                PORTB = 0x55;
                i = 0;
            }
        } 
        
    }
}
