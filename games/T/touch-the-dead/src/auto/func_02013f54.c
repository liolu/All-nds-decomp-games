/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02013ef8();               /* extern */
s32 func_020811f0();                                /* extern */

void func_02013f54(s32 arg0, s32 arg1, s32 arg2) {
    if (func_020811f0() != 0) {
        func_02013ef8(arg0, arg1, arg2);
    }
}
