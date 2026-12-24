/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ff897c();
s32 func_01ff8a30();
void func_ov117_0223b25c(s32 arg0, void *arg1, void *arg2) {
    unsigned long long new_var;
    s32 new_var2;
    new_var2                                              = *((s32 *) (((s8 *) arg1) + 0));
    new_var                                               = func_01ff8a30(func_01ff897c(new_var2 - 0x6000, 0x100), 0x1BA8);
    *((s32 *) (((unsigned long long) 0) + ((s8 *) arg2))) = (s32) (new_var + 0xFF22C000);
    new_var                                               = 0xFF628000;
    *((s32 *) (((s8 *) arg2) + 4)) =
        (s32) (func_01ff8a30(0x1000 - func_01ff897c((*((s32 *) (((s8 *) arg1) + 4))) - 0xE000, 0xB1), 0x13B0) + new_var);
}
