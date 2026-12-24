/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b2af8();
void func_020b33b8(s32 arg0, s32 arg1, s8 arg2) {
    s32 new_var;
    new_var                                       = func_020b2af8();
    *((s8 *) (((s8 *) (new_var + arg1)) + 0x8F8)) = arg2;
}
