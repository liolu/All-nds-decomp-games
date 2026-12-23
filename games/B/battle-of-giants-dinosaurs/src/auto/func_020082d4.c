/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0200830c();                                /* extern */
M2C_UNK func_02008334();               /* extern */
M2C_UNK func_ov000_020e8f44();              /* extern */
extern M2C_UNK data_020a8f64;
extern s32 data_ov000_020f04c0;

void func_020082d4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (func_0200830c() == 0) {
        func_02008334(arg0, arg1, arg2);
        func_ov000_020e8f44(data_ov000_020f04c0, arg3 + *((M2C_UNK *) ((s8 *) &data_020a8f64 + (arg1 * 4))));
    }
}
