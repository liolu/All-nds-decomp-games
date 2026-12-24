#include "m2c.h"

extern void *data_022bd3f0;
void func_020aa454(s8 arg0) {
    s8 *new_var;
    new_var                                                     = (s8 *) data_022bd3f0;
    *((s8 *) (((s8 *) (*((void **) (new_var + 0xe8)))) + 0x20)) = arg0;
    *((s8 *) (((s8 *) (*((void **) (new_var + 0xec)))) + 0x20)) = arg0;
}
