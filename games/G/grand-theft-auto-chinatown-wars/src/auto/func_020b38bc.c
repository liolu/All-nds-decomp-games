/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b2af8();
u16 func_020b38bc(s32 arg0, s32 arg1, s32 arg2) {
    s32 new_var;
    int new_var2;
    new_var  = func_020b2af8();
    new_var2 = arg1 * 6;
    new_var2 = (arg2 * 2) + (new_var + new_var2);
    return *((u16 *) (((s8 *) new_var2) + 0x3EA));
}
