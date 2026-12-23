/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201cbb8();                      /* extern */
s32 func_02022bd0();                                /* extern */
M2C_UNK func_0205b058();                      /* extern */
M2C_UNK func_02070db8();                      /* extern */
M2C_UNK func_02075f4c();          /* extern */
M2C_UNK func_02077134();                 /* extern */
M2C_UNK func_0208498c();                 /* extern */
s32 func_020849c8();                             /* extern */
M2C_UNK func_020849fc();                      /* extern */

s32 func_0205bb18(void *arg0) {
    s16 temp_r0;
    u32 var_r4;

    if (func_02022bd0() != 0) {
        func_0205b058(arg0);
        func_02077134(arg0, 0x107);
        M2C_FIELD(arg0, s32 *, 0x398) = func_020849c8(1);
        M2C_FIELD(arg0, s32 *, 0x39C) = func_020849c8(1);
        func_0208498c(arg0 + 0x3F4, 2);
        func_0208498c(arg0 + 0x3F6, 2);
        func_0208498c(arg0 + 0x370, 8);
        func_020849fc(arg0 + 0x378);
        func_020849fc(arg0 + 0x388);
        func_0208498c(arg0 + 0x3E0, 0x14);
        func_0208498c(arg0 + 0x3F8, 1);
        func_0208498c(arg0 + 0x3FC, 4);
        func_0208498c(arg0 + 0x400, 4);
        func_0208498c(arg0 + 0x408, 0xC);
        func_0208498c(arg0 + 0x414, 0xC);
        func_0208498c(arg0 + 0x420, 4);
        func_0208498c(arg0 + 0x424, 4);
        func_02070db8(arg0 + 0x1AC);
        func_0201cbb8(arg0);
        var_r4 = 0;
        do {
            temp_r0 = (s16) func_020849c8(2);
            if (temp_r0 != 0) {
                func_02075f4c(temp_r0, 0, 0, 0);
            }
            var_r4 += 1;
        } while (var_r4 < 2U);
        func_020849fc(arg0 + 0x378);
        return 1;
    }
    return 0;
}
