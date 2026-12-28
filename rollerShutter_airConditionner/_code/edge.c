/********
* ec2c version 0.68
* c file generated for node : edge 
* context   method = HEAP
* ext call  method = PROCEDURES
********/
#include <stdlib.h>
#include <string.h>
#define _edge_EC2C_SRC_FILE
#include "edge.h"
/*--------
Internal structure for the call
--------*/
typedef struct  {
   void* client_data;
   //INPUTS
   _boolean _b;
   //OUTPUTS
   _boolean _edge;
   //REGISTERS
   _boolean M7;
   _boolean M7_nil;
   _boolean M2;
} edge_ctx;
/*--------
Output procedures must be defined,
Input procedures must be used:
--------*/
void edge_I_b(edge_ctx* ctx, _boolean V){
   ctx->_b = V;
}
extern void edge_O_edge(void* cdata, _boolean);
#ifdef CKCHECK
extern void edge_BOT_edge(void* cdata);
#endif
/*--------
Internal reset input procedure
--------*/
static void edge_reset_input(edge_ctx* ctx){
   //NOTHING FOR THIS VERSION...
}
/*--------
Reset procedure
--------*/
void edge_reset(edge_ctx* ctx){
   ctx->M7_nil = _true;
   ctx->M2 = _true;
   edge_reset_input(ctx);
}
/*--------
Copy the value of an internal structure
--------*/
void edge_copy_ctx(edge_ctx* dest, edge_ctx* src){
   memcpy((void*)dest, (void*)src, sizeof(edge_ctx));
}
/*--------
Dynamic allocation of an internal structure
--------*/
edge_ctx* edge_new_ctx(void* cdata){
   edge_ctx* ctx = (edge_ctx*)calloc(1, sizeof(edge_ctx));
   ctx->client_data = cdata;
   edge_reset(ctx);
   return ctx;
}
/*--------
Step procedure
--------*/
void edge_step(edge_ctx* ctx){
//LOCAL VARIABLES
   _boolean L6;
   _boolean L5;
   _boolean L1;
   _boolean T7;
//CODE
   L6 = (! ctx->M7);
   L5 = (ctx->_b && L6);
   if (ctx->M2) {
      L1 = _false;
   } else {
      L1 = L5;
   }
   edge_O_edge(ctx->client_data, L1);
   T7 = ctx->_b;
   ctx->M7 = T7;
   ctx->M7_nil = _false;
   ctx->M2 = ctx->M2 && !(_true);
}
