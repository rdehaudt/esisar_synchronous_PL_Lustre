/********
* ec2c version 0.68
* context   method = HEAP
* ext call  method = PROCEDURES
* c header file generated for node : feux 
* to be used with : feux.c 
********/
#ifndef _feux_EC2C_H_FILE
#define _feux_EC2C_H_FILE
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
//MODULE: feux 3 3
//IN: _boolean TD
//IN: _boolean TI
//IN: _boolean CP
//OUT: _boolean veilleuses
//OUT: _boolean codes
//OUT: _boolean phares
#ifndef _feux_EC2C_SRC_FILE
/*--------Context type -------------*/
struct feux_ctx;
/*-------- Input procedures -------------*/
extern void feux_I_TD(struct feux_ctx* ctx, _boolean);
extern void feux_I_TI(struct feux_ctx* ctx, _boolean);
extern void feux_I_CP(struct feux_ctx* ctx, _boolean);
/*-------- Reset procedure -----------*/
extern void feux_reset(struct feux_ctx* ctx);
/*--------Context copy -------------*/
extern void feux_copy_ctx(struct feux_ctx* dest, struct feux_ctx* src);
/*--------Context allocation --------*/
extern struct feux_ctx* feux_new_ctx(void* client_data);
/*-------- Step procedure -----------*/
extern void feux_step(struct feux_ctx* ctx);
#endif
#endif
