/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b2af8();
u8 func_020b3234(s32 arg0, s32 arg1) {
    s8 *new_var;
    new_var = ((s8 *) func_020b2af8(arg0)) + 0x7A8;
    return *((u8 *) (new_var + arg1));
}
