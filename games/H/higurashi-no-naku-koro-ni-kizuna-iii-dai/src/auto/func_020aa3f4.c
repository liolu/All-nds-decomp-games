#include "m2c.h"

extern void *data_022bd3f0;
void func_020aa3f4(s8 arg0) {
    s8 *new_var;
    new_var                                                     = (s8 *) data_022bd3f0;
    *((s8 *) (((s8 *) (*((void **) (new_var + 0xE0)))) + 0x21)) = arg0;
    *((s8 *) (((s8 *) (*((void **) (new_var + 0xE4)))) + 0x21)) = arg0;
}
