/********
* ec2c version 0.68
* context   method = HEAP
* ext call  method = PROCEDURES
* c header file generated for node : edge 
* to be used with : edge.c 
********/
#ifndef _edge_EC2C_H_FILE
#define _edge_EC2C_H_FILE
/*-------- Predefined types ---------*/
#ifndef _EC2C_PREDEF_TYPES
#define _EC2C_PREDEF_TYPES
typedef int _boolean;
typedef int _integer;
typedef char* _string;
typedef double _real;
typedef double _double;
typedef float _float;
#define _false 0
#define _true 1
#endif
/*--------- Pragmas ----------------*/
//MODULE: edge 1 1
//IN: _boolean b
//OUT: _boolean edge
#ifndef _edge_EC2C_SRC_FILE
/*--------Context type -------------*/
struct edge_ctx;
/*-------- Input procedures -------------*/
extern void edge_I_b(struct edge_ctx* ctx, _boolean);
/*-------- Reset procedure -----------*/
extern void edge_reset(struct edge_ctx* ctx);
/*--------Context copy -------------*/
extern void edge_copy_ctx(struct edge_ctx* dest, struct edge_ctx* src);
/*--------Context allocation --------*/
extern struct edge_ctx* edge_new_ctx(void* client_data);
/*-------- Step procedure -----------*/
extern void edge_step(struct edge_ctx* ctx);
#endif
#endif
