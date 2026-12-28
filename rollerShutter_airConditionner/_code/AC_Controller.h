/********
* ec2c version 0.68
* context   method = HEAP
* ext call  method = PROCEDURES
* c header file generated for node : AC_Controller 
* to be used with : AC_Controller.c 
********/
#ifndef _AC_Controller_EC2C_H_FILE
#define _AC_Controller_EC2C_H_FILE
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
//MODULE: AC_Controller 3 2
//IN: _boolean onOff
//IN: _integer tAmb
//IN: _integer tUser
//OUT: _boolean isOn
//OUT: _integer tOut
#ifndef _AC_Controller_EC2C_SRC_FILE
/*--------Context type -------------*/
struct AC_Controller_ctx;
/*-------- Input procedures -------------*/
extern void AC_Controller_I_onOff(struct AC_Controller_ctx* ctx, _boolean);
extern void AC_Controller_I_tAmb(struct AC_Controller_ctx* ctx, _integer);
extern void AC_Controller_I_tUser(struct AC_Controller_ctx* ctx, _integer);
/*-------- Reset procedure -----------*/
extern void AC_Controller_reset(struct AC_Controller_ctx* ctx);
/*--------Context copy -------------*/
extern void AC_Controller_copy_ctx(struct AC_Controller_ctx* dest, struct 
AC_Controller_ctx* src);
/*--------Context allocation --------*/
extern struct AC_Controller_ctx* AC_Controller_new_ctx(void* client_data);
/*-------- Step procedure -----------*/
extern void AC_Controller_step(struct AC_Controller_ctx* ctx);
#endif
#endif
