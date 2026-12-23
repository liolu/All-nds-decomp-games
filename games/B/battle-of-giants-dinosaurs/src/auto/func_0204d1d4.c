/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0203ffe0();                                /* extern */
M2C_UNK func_0203fff4();                         /* extern */
M2C_UNK func_0204090c();               /* extern */
s32 func_0204b2d0();                             /* extern */

s32 func_0204d1d4(u32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r4;

    if (arg0 >= 0x10U) {
        return 0;
    }
    temp_r4 = func_0203ffe0();
    temp_r0 = func_0204b2d0(arg0);
    if (temp_r0 == 0) {
        func_0203fff4(temp_r4);
        return 0;
    }
    func_0204090c(temp_r0 + 0x4C0, arg1, 0xC0);
    func_0203fff4(temp_r4);
    return 1;
}
