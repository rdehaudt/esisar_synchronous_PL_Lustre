/********
* ec2c version 0.68
* c file generated for node : AC_Controller 
* context   method = HEAP
* ext call  method = PROCEDURES
********/
#include <stdlib.h>
#include <string.h>
#define _AC_Controller_EC2C_SRC_FILE
#include "AC_Controller.h"
/*--------
Internal structure for the call
--------*/
typedef struct  {
   void* client_data;
   //INPUTS
   _boolean _onOff;
   _integer _tAmb;
   _integer _tUser;
   //OUTPUTS
   _boolean _isOn;
   _integer _tOut;
   //REGISTERS
   _integer M20;
   _boolean M20_nil;
   _integer M13;
   _boolean M13_nil;
   _boolean M8;
   _boolean M8_nil;
   _boolean M4;
} AC_Controller_ctx;
/*--------
Output procedures must be defined,
Input procedures must be used:
--------*/
void AC_Controller_I_onOff(AC_Controller_ctx* ctx, _boolean V){
   ctx->_onOff = V;
}
void AC_Controller_I_tAmb(AC_Controller_ctx* ctx, _integer V){
   ctx->_tAmb = V;
}
void AC_Controller_I_tUser(AC_Controller_ctx* ctx, _integer V){
   ctx->_tUser = V;
}
extern void AC_Controller_O_isOn(void* cdata, _boolean);
extern void AC_Controller_O_tOut(void* cdata, _integer);
#ifdef CKCHECK
extern void AC_Controller_BOT_isOn(void* cdata);
extern void AC_Controller_BOT_tOut(void* cdata);
#endif
/*--------
Internal reset input procedure
--------*/
static void AC_Controller_reset_input(AC_Controller_ctx* ctx){
   //NOTHING FOR THIS VERSION...
}
/*--------
Reset procedure
--------*/
void AC_Controller_reset(AC_Controller_ctx* ctx){
   ctx->M20_nil = _true;
   ctx->M13_nil = _true;
   ctx->M8_nil = _true;
   ctx->M4 = _true;
   AC_Controller_reset_input(ctx);
}
/*--------
Copy the value of an internal structure
--------*/
void AC_Controller_copy_ctx(AC_Controller_ctx* dest, AC_Controller_ctx* src){
   memcpy((void*)dest, (void*)src, sizeof(AC_Controller_ctx));
}
/*--------
Dynamic allocation of an internal structure
--------*/
AC_Controller_ctx* AC_Controller_new_ctx(void* cdata){
   AC_Controller_ctx* ctx = (AC_Controller_ctx*)calloc(1, sizeof(
AC_Controller_ctx));
   ctx->client_data = cdata;
   AC_Controller_reset(ctx);
   return ctx;
}
/*--------
Step procedure
--------*/
void AC_Controller_step(AC_Controller_ctx* ctx){
//LOCAL VARIABLES
   _boolean L7;
   _boolean L6;
   _boolean L3;
   _integer L17;
   _integer L15;
   _integer L18;
   _integer L14;
   _integer L12;
   _integer L11;
   _integer L10;
   _integer T20;
   _integer T13;
   _boolean T8;
//CODE
   L7 = (! ctx->M8);
   if (ctx->_onOff) {
      L6 = L7;
   } else {
      L6 = ctx->M8;
   }
   if (ctx->M4) {
      L3 = _true;
   } else {
      L3 = L6;
   }
   AC_Controller_O_isOn(ctx->client_data, L3);
   L17 = (ctx->_tUser - ctx->M13);
   if (ctx->M4) {
      L15 = 0;
   } else {
      L15 = L17;
   }
   L18 = (L15 / 2);
   L14 = (L15 - L18);
   L12 = (ctx->M13 + L14);
   if (L3) {
      L11 = L12;
   } else {
      L11 = ctx->M20;
   }
   if (ctx->M4) {
      L10 = ctx->_tAmb;
   } else {
      L10 = L11;
   }
   AC_Controller_O_tOut(ctx->client_data, L10);
   T20 = ctx->_tAmb;
   T13 = L10;
   T8 = L3;
   ctx->M20 = T20;
   ctx->M20_nil = _false;
   ctx->M13 = T13;
   ctx->M13_nil = _false;
   ctx->M8 = T8;
   ctx->M8_nil = _false;
   ctx->M4 = ctx->M4 && !(_true);
}
