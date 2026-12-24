#include <avr/io.h>
#include <util/delay.h>
#include <stdlib.h>
#include <stdio.h>
#include <string.h>
#include <time.h>
#include "glue_arduino.h"

void init(void) {
  DDRB |= 0b11100000;
  PORTB = 0b00000000;
}

_boolean _get_bool(char* n){
  
   _boolean c = 0;
   clock_t start, end;
   do {
      c = -1;
      if(strcmp(n, "TD")){
         if((PINB & 4)>>2){
            start = clock();
            while((PINB & 4)>>2){
            }
            end = clock();
            printf("%ld", CLOCKS_PER_SEC);
            if ((double)(end-start)/CLOCKS_PER_SEC < 1){
               c = 1;
            }
            else{
               c = 0;
            }
         }
         else{
            c = 0;
         }
      }

      else if(strcmp(n, "TI")){
         c = ((PINB & 2)>>1);
      }

      else if(strcmp(n, "CP")){
         if((PINB & 4)>>2){
            start = clock();
            while((PINB & 4)>>2){
            }
            end = clock();
            
            if ((double)(end-start)/CLOCKS_PER_SEC > 1){
               c = 1;
            }
            else{
               c = 0;
            }
         }
         else{
            c = 0;
         }
      }
   } while(c == -1);
   return c;
}

void _put_bool(char* n, _boolean value){

    if (strcmp(n, "codes") && value){
      PORTB = 0b00001000;
    }
    else if (strcmp(n, "phares") && value){
      PORTB = 0b00010000;
    }
    else if (strcmp(n, "veilleuses") && value){
      PORTB = 0b00000100;
    }
}

