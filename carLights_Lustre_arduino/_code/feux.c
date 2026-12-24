/********
* ec2c version 0.68
* c file generated for node : feux 
* context   method = HEAP
* ext call  method = PROCEDURES
********/
#define _feux_EC2C_SRC_FILE
#include "feux.h"
/*--------
Internal structure for the call
--------*/
typedef struct  {
   void* client_data;
   //INPUTS
   _boolean _TD;
   _boolean _TI;
   _boolean _CP;
   //OUTPUTS
   _boolean _veilleuses;
   _boolean _codes;
   _boolean _phares;
   //REGISTERS
   _boolean M36;
   _boolean M36_nil;
   _boolean M50;
   _boolean M50_nil;
   _boolean M45;
   _boolean M45_nil;
   _boolean M29;
   _boolean M29_nil;
   _boolean M24;
   _boolean M24_nil;
   _boolean M18;
   _boolean M18_nil;
   _boolean M13;
   _boolean M13_nil;
   _boolean M4;
} feux_ctx;
/*--------
Output procedures must be defined,
Input procedures must be used:
--------*/
void feux_I_TD(feux_ctx* ctx, _boolean V){
   ctx->_TD = V;
}
void feux_I_TI(feux_ctx* ctx, _boolean V){
   ctx->_TI = V;
}
void feux_I_CP(feux_ctx* ctx, _boolean V){
   ctx->_CP = V;
}
extern void feux_O_veilleuses(void* cdata, _boolean);
extern void feux_O_codes(void* cdata, _boolean);
extern void feux_O_phares(void* cdata, _boolean);
#ifdef CKCHECK
extern void feux_BOT_veilleuses(void* cdata);
extern void feux_BOT_codes(void* cdata);
extern void feux_BOT_phares(void* cdata);
#endif
/*--------
Internal reset input procedure
--------*/
static void feux_reset_input(feux_ctx* ctx){
   //NOTHING FOR THIS VERSION...
}
/*--------
Reset procedure
--------*/
void feux_reset(feux_ctx* ctx){
   ctx->M36_nil = _true;
   ctx->M50_nil = _true;
   ctx->M45_nil = _true;
   ctx->M29_nil = _true;
   ctx->M24_nil = _true;
   ctx->M18_nil = _true;
   ctx->M13_nil = _true;
   ctx->M4 = _true;
   feux_reset_input(ctx);
}
/*--------
Copy the value of an internal structure
--------*/
void feux_copy_ctx(feux_ctx* dest, feux_ctx* src){
   memcpy((void*)dest, (void*)src, sizeof(feux_ctx));
}
/*--------
Dynamic allocation of an internal structure
--------*/
feux_ctx* feux_new_ctx(void* cdata){
   feux_ctx* ctx = (feux_ctx*)calloc(1, sizeof(feux_ctx));
   ctx->client_data = cdata;
   feux_reset(ctx);
   return ctx;
}
/*--------
Step procedure
--------*/
void feux_step(feux_ctx* ctx){
//LOCAL VARIABLES
   _boolean L12;
   _boolean L17;
   _boolean L20;
   _boolean L19;
   _boolean L16;
   _boolean L15;
   _boolean L23;
   _boolean L26;
   _boolean L25;
   _boolean L22;
   _boolean L21;
   _boolean L14;
   _boolean L11;
   _boolean L28;
   _boolean L27;
   _boolean L10;
   _boolean L35;
   _boolean L34;
   _boolean L9;
   _boolean L49;
   _boolean L56;
   _boolean L8;
   _boolean L7;
   _boolean L3;
   _boolean L44;
   _boolean L47;
   _boolean L46;
   _boolean L43;
   _boolean L42;
   _boolean L41;
   _boolean L40;
   _boolean L48;
   _boolean L39;
   _boolean L55;
   _boolean L38;
   _boolean L37;
   _boolean L58;
   _boolean L53;
   _boolean L54;
   _boolean L52;
   _boolean L51;
   _boolean L60;
   _boolean T36;
   _boolean T50;
   _boolean T45;
   _boolean L32;
   _boolean L33;
   _boolean L31;
   _boolean L30;
   _boolean T29;
   _boolean T24;
   _boolean T18;
   _boolean T13;
//CODE
   if (ctx->M4) {
      L12 = _false;
   } else {
      L12 = ctx->M13;
   }
   if (ctx->M4) {
      L17 = _false;
   } else {
      L17 = ctx->M18;
   }
   L20 = (! ctx->_TI);
   L19 = (! L20);
   if (L17) {
      L16 = L19;
   } else {
      L16 = ctx->_TI;
   }
   L15 = (! L16);
   if (ctx->M4) {
      L23 = _false;
   } else {
      L23 = ctx->M24;
   }
   L26 = (! ctx->_TD);
   L25 = (! L26);
   if (L23) {
      L22 = L25;
   } else {
      L22 = ctx->_TD;
   }
   L21 = (! L22);
   L14 = (L15 && L21);
   L11 = (L12 && L14);
   if (ctx->M4) {
      L28 = _false;
   } else {
      L28 = ctx->M29;
   }
   L27 = (L28 && L22);
   L10 = (L11 || L27);
   if (ctx->M4) {
      L35 = _false;
   } else {
      L35 = ctx->M36;
   }
   L34 = (L35 && L16);
   L9 = (L10 || L34);
   if (ctx->M4) {
      L49 = _false;
   } else {
      L49 = ctx->M50;
   }
   L56 = (L49 && L16);
   L8 = (L9 || L56);
   if (ctx->M4) {
      L7 = _false;
   } else {
      L7 = L8;
   }
   if (ctx->M4) {
      L3 = _false;
   } else {
      L3 = L7;
   }
   feux_O_veilleuses(ctx->client_data, L3);
   if (ctx->M4) {
      L44 = _false;
   } else {
      L44 = ctx->M45;
   }
   L47 = (! ctx->_CP);
   L46 = (! L47);
   if (L44) {
      L43 = L46;
   } else {
      L43 = ctx->_CP;
   }
   L42 = (! L43);
   L41 = (L42 && L15);
   L40 = (L35 && L41);
   L48 = (L49 && L43);
   L39 = (L40 || L48);
   L55 = (L12 && L22);
   L38 = (L39 || L55);
   if (ctx->M4) {
      L37 = _false;
   } else {
      L37 = L38;
   }
   if (ctx->M4) {
      L58 = _false;
   } else {
      L58 = L37;
   }
   feux_O_codes(ctx->client_data, L58);
   L53 = (L49 && L41);
   L54 = (L35 && L43);
   L52 = (L53 || L54);
   if (ctx->M4) {
      L51 = _false;
   } else {
      L51 = L52;
   }
   if (ctx->M4) {
      L60 = _false;
   } else {
      L60 = L51;
   }
   feux_O_phares(ctx->client_data, L60);
   T36 = L37;
   T50 = L51;
   T45 = L43;
   L32 = (L28 && L21);
   L33 = (L12 && L16);
   L31 = (L32 || L33);
   if (ctx->M4) {
      L30 = _true;
   } else {
      L30 = L31;
   }
   T29 = L30;
   T24 = L22;
   T18 = L16;
   T13 = L7;
   ctx->M36 = T36;
   ctx->M36_nil = _false;
   ctx->M50 = T50;
   ctx->M50_nil = _false;
   ctx->M45 = T45;
   ctx->M45_nil = _false;
   ctx->M29 = T29;
   ctx->M29_nil = _false;
   ctx->M24 = T24;
   ctx->M24_nil = _false;
   ctx->M18 = T18;
   ctx->M18_nil = _false;
   ctx->M13 = T13;
   ctx->M13_nil = _false;
   ctx->M4 = ctx->M4 && !(_true);
}
