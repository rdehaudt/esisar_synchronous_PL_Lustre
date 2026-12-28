/********
* ec2c version 0.68
* context   method = HEAP
* ext call  method = PROCEDURES
* c header file generated for node : Shutter_Controller 
* to be used with : Shutter_Controller.c 
********/
#ifndef _Shutter_Controller_EC2C_H_FILE
#define _Shutter_Controller_EC2C_H_FILE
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
//MODULE: Shutter_Controller 5 3
//IN: _boolean onOff
//IN: _boolean isOpen
//IN: _boolean isClosed
//IN: _integer luminosity
//IN: _integer time
//OUT: _boolean isOn
//OUT: _boolean open
//OUT: _boolean close
#ifndef _Shutter_Controller_EC2C_SRC_FILE
/*--------Context type -------------*/
struct Shutter_Controller_ctx;
/*-------- Input procedures -------------*/
extern void Shutter_Controller_I_onOff(struct Shutter_Controller_ctx* ctx, 
_boolean);
extern void Shutter_Controller_I_isOpen(struct Shutter_Controller_ctx* ctx, 
_boolean);
extern void Shutter_Controller_I_isClosed(struct Shutter_Controller_ctx* ctx, 
_boolean);
extern void Shutter_Controller_I_luminosity(struct Shutter_Controller_ctx* ctx
, _integer);
extern void Shutter_Controller_I_time(struct Shutter_Controller_ctx* ctx, 
_integer);
/*-------- Reset procedure -----------*/
extern void Shutter_Controller_reset(struct Shutter_Controller_ctx* ctx);
/*--------Context copy -------------*/
extern void Shutter_Controller_copy_ctx(struct Shutter_Controller_ctx
* dest, struct Shutter_Controller_ctx* src);
/*--------Context allocation --------*/
extern struct Shutter_Controller_ctx* Shutter_Controller_new_ctx
(void* client_data);
/*-------- Step procedure -----------*/
extern void Shutter_Controller_step(struct Shutter_Controller_ctx* ctx);
#endif
#endif
