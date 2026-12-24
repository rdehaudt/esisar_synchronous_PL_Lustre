#include <avr/io.h>
#include <util/delay.h>
#include <stdlib.h>

#include "feux.h"
#include "glue_arduino.h"

void init(void);
_boolean _get_bool(char* n);
void _put_bool(char* n, _boolean value);
