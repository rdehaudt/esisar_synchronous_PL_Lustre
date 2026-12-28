/********
* ec2c version 0.68
* c file generated for node : Shutter_Controller 
* context   method = HEAP
* ext call  method = PROCEDURES
********/
#include <stdlib.h>
#include <string.h>
#define _Shutter_Controller_EC2C_SRC_FILE
#include "Shutter_Controller.h"
/*--------
Internal structure for the call
--------*/
typedef struct  {
   void* client_data;
   //INPUTS
   _boolean _onOff;
   _boolean _isOpen;
   _boolean _isClosed;
   _integer _luminosity;
   _integer _time;
   //OUTPUTS
   _boolean _isOn;
   _boolean _open;
   _boolean _close;
   //REGISTERS
   _boolean M34;
   _boolean M34_nil;
   _boolean M28;
   _boolean M28_nil;
   _boolean M10;
   _boolean M10_nil;
   _boolean M6;
} Shutter_Controller_ctx;
/*--------
Output procedures must be defined,
Input procedures must be used:
--------*/
void Shutter_Controller_I_onOff(Shutter_Controller_ctx* ctx, _boolean V){
   ctx->_onOff = V;
}
void Shutter_Controller_I_isOpen(Shutter_Controller_ctx* ctx, _boolean V){
   ctx->_isOpen = V;
}
void Shutter_Controller_I_isClosed(Shutter_Controller_ctx* ctx, _boolean V){
   ctx->_isClosed = V;
}
void Shutter_Controller_I_luminosity(Shutter_Controller_ctx* ctx, _integer V){
   ctx->_luminosity = V;
}
void Shutter_Controller_I_time(Shutter_Controller_ctx* ctx, _integer V){
   ctx->_time = V;
}
extern void Shutter_Controller_O_isOn(void* cdata, _boolean);
extern void Shutter_Controller_O_open(void* cdata, _boolean);
extern void Shutter_Controller_O_close(void* cdata, _boolean);
#ifdef CKCHECK
extern void Shutter_Controller_BOT_isOn(void* cdata);
extern void Shutter_Controller_BOT_open(void* cdata);
extern void Shutter_Controller_BOT_close(void* cdata);
#endif
/*--------
Internal reset input procedure
--------*/
static void Shutter_Controller_reset_input(Shutter_Controller_ctx* ctx){
   //NOTHING FOR THIS VERSION...
}
/*--------
Reset procedure
--------*/
void Shutter_Controller_reset(Shutter_Controller_ctx* ctx){
   ctx->M34_nil = _true;
   ctx->M28_nil = _true;
   ctx->M10_nil = _true;
   ctx->M6 = _true;
   Shutter_Controller_reset_input(ctx);
}
/*--------
Copy the value of an internal structure
--------*/
void Shutter_Controller_copy_ctx(Shutter_Controller_ctx* dest, 
Shutter_Controller_ctx* src){
   memcpy((void*)dest, (void*)src, sizeof(Shutter_Controller_ctx));
}
/*--------
Dynamic allocation of an internal structure
--------*/
Shutter_Controller_ctx* Shutter_Controller_new_ctx(void* cdata){
   Shutter_Controller_ctx* ctx = (Shutter_Controller_ctx*)calloc(1, sizeof(
Shutter_Controller_ctx));
   ctx->client_data = cdata;
   Shutter_Controller_reset(ctx);
   return ctx;
}
/*--------
Step procedure
--------*/
void Shutter_Controller_step(Shutter_Controller_ctx* ctx){
//LOCAL VARIABLES
   _boolean L9;
   _boolean L8;
   _boolean L5;
   _boolean L17;
   _boolean L19;
   _boolean L16;
   _boolean L21;
   _boolean L15;
   _boolean L25;
   _boolean L27;
   _boolean L24;
   _boolean L23;
   _boolean L14;
   _boolean L13;
   _boolean L12;
   _boolean L33;
   _boolean L32;
   _boolean L31;
   _boolean L30;
   _boolean T34;
   _boolean T28;
   _boolean T10;
//CODE
   L9 = (! ctx->M10);
   if (ctx->_onOff) {
      L8 = L9;
   } else {
      L8 = ctx->M10;
   }
   if (ctx->M6) {
      L5 = ctx->_onOff;
   } else {
      L5 = L8;
   }
   Shutter_Controller_O_isOn(ctx->client_data, L5);
   L17 = (ctx->_time >= 22);
   L19 = (ctx->_time <= 6);
   L16 = (L17 || L19);
   L21 = (ctx->_luminosity > 6);
   L15 = (L16 || L21);
   L25 = (ctx->_luminosity >= 4);
   L27 = (ctx->_luminosity <= 6);
   L24 = (L25 && L27);
   if (L24) {
      L23 = ctx->M28;
   } else {
      L23 = _true;
   }
   if (L15) {
      L14 = _false;
   } else {
      L14 = L23;
   }
   if (L5) {
      L13 = L14;
   } else {
      L13 = _false;
   }
   if (ctx->M6) {
      L12 = ctx->_isOpen;
   } else {
      L12 = L13;
   }
   Shutter_Controller_O_open(ctx->client_data, L12);
   if (L24) {
      L33 = ctx->M34;
   } else {
      L33 = _false;
   }
   if (L15) {
      L32 = _true;
   } else {
      L32 = L33;
   }
   if (L5) {
      L31 = L32;
   } else {
      L31 = _false;
   }
   if (ctx->M6) {
      L30 = ctx->_isClosed;
   } else {
      L30 = L31;
   }
   Shutter_Controller_O_close(ctx->client_data, L30);
   T34 = L30;
   T28 = L12;
   T10 = L5;
   ctx->M34 = T34;
   ctx->M34_nil = _false;
   ctx->M28 = T28;
   ctx->M28_nil = _false;
   ctx->M10 = T10;
   ctx->M10_nil = _false;
   ctx->M6 = ctx->M6 && !(_true);
}
