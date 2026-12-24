/********
* ec2c version 0.68
* c main file generated for node : feux 
* to be used with : feux.c 
* and             : feux.h 
* context   method = HEAP
* ext call  method = PROCEDURES
********/
#include "feux.h"
#define NULL (void *)0
/* Print a promt ? ************************/
static int ISATTY;
/* MACROS DEFINITIONS ****************/
#ifndef TT
#define TT "true"
#endif
#ifndef FF
#define FF "false"
#endif
#ifndef BB
#define BB "bottom"
#endif
#ifdef CKCHECK
/* set this macro for testing output clocks */
#endif

/* Output procedures **********************/
#ifdef CKCHECK
void feux_BOT_veilleuses(void* cdata){
   _put_bottom("veilleuses");
}
void feux_BOT_codes(void* cdata){
   _put_bottom("codes");
}
void feux_BOT_phares(void* cdata){
   _put_bottom("phares");
}
#endif
/* Output procedures **********************/
void feux_O_veilleuses(void* cdata, _boolean _V) {
   _put_bool("veilleuses", _V);
}
void feux_O_codes(void* cdata, _boolean _V) {
   _put_bool("codes", _V);
}
void feux_O_phares(void* cdata, _boolean _V) {
   _put_bool("phares", _V);
}/* Main procedure *************************/
int main(){
   
   /* Context allocation */
   struct feux_ctx* ctx = feux_new_ctx(NULL);
   feux_reset(ctx);
   /* Main loop */
   while(1){
      feux_I_TD(ctx, _get_bool("TD"));
      feux_I_TI(ctx, _get_bool("TI"));
      feux_I_CP(ctx, _get_bool("CP"));
      feux_step(ctx);
      
   }
   return 1;
   
}
