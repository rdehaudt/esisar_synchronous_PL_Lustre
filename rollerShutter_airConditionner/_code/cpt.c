/********
* ec2c version 0.68
* c file generated for node : cpt 
* context   method = HEAP
* ext call  method = PROCEDURES
********/
#include <stdlib.h>
#include <string.h>
#define _cpt_EC2C_SRC_FILE
#include "cpt.h"
/*--------
Internal structure for the call
--------*/
typedef struct  {
   void* client_data;
   //INPUTS
   _boolean _reset;
   //OUTPUTS
   _integer _sevseg;
   _boolean _led_on;
   //REGISTERS
   _boolean M16;
   _boolean M16_nil;
   _integer M11;
   _boolean M11_nil;
   _boolean M7;
   _boolean M7_nil;
   _boolean M2;
} cpt_ctx;
/*--------
Output procedures must be defined,
Input procedures must be used:
--------*/
void cpt_I_reset(cpt_ctx* ctx, _boolean V){
   ctx->_reset = V;
}
extern void cpt_O_sevseg(void* cdata, _integer);
extern void cpt_O_led_on(void* cdata, _boolean);
#ifdef CKCHECK
extern void cpt_BOT_sevseg(void* cdata);
extern void cpt_BOT_led_on(void* cdata);
#endif
/*--------
Internal reset input procedure
--------*/
static void cpt_reset_input(cpt_ctx* ctx){
   //NOTHING FOR THIS VERSION...
}
/*--------
Reset procedure
--------*/
void cpt_reset(cpt_ctx* ctx){
   ctx->M16_nil = _true;
   ctx->M11_nil = _true;
   ctx->M7_nil = _true;
   ctx->M2 = _true;
   cpt_reset_input(ctx);
}
/*--------
Copy the value of an internal structure
--------*/
void cpt_copy_ctx(cpt_ctx* dest, cpt_ctx* src){
   memcpy((void*)dest, (void*)src, sizeof(cpt_ctx));
}
/*--------
Dynamic allocation of an internal structure
--------*/
cpt_ctx* cpt_new_ctx(void* cdata){
   cpt_ctx* ctx = (cpt_ctx*)calloc(1, sizeof(cpt_ctx));
   ctx->client_data = cdata;
   cpt_reset(ctx);
   return ctx;
}
/*--------
Step procedure
--------*/
void cpt_step(cpt_ctx* ctx){
//LOCAL VARIABLES
   _boolean L6;
   _integer L10;
   _integer L5;
   _integer L1;
   _boolean L15;
   _boolean L14;
   _boolean T16;
   _integer T11;
   _boolean L8;
   _boolean T7;
//CODE
   L6 = (ctx->_reset || ctx->M7);
   L10 = (ctx->M11 + 1);
   if (L6) {
      L5 = 0;
   } else {
      L5 = L10;
   }
   if (ctx->M2) {
      L1 = 0;
   } else {
      L1 = L5;
   }
   cpt_O_sevseg(ctx->client_data, L1);
   L15 = (! ctx->M16);
   if (ctx->M2) {
      L14 = _true;
   } else {
      L14 = L15;
   }
   cpt_O_led_on(ctx->client_data, L14);
   T16 = L14;
   T11 = L1;
   L8 = (L1 == 9);
   T7 = L8;
   ctx->M16 = T16;
   ctx->M16_nil = _false;
   ctx->M11 = T11;
   ctx->M11_nil = _false;
   ctx->M7 = T7;
   ctx->M7_nil = _false;
   ctx->M2 = ctx->M2 && !(_true);
}
