/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b2af8();
u8 func_020b3954(s32 arg0, s32 arg1) {
    s32 new_var3;
    s32 new_var;
    int new_var2;
    new_var2 = 0x79F;
    new_var3 = func_020b2af8();
    if ((*((u8 *) (((s8 *) (new_var3 + arg1)) + new_var2))) == 0x80) {
        return 0U;
    }
    new_var = func_020b2af8(arg0);
    return *((u8 *) (((s8 *) (new_var + arg1)) + new_var2));
}
