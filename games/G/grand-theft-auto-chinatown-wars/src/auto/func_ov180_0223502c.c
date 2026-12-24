/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ff8ab0();                             /* extern */
s32 func_ov180_02234cc0();                       /* extern */
M2C_UNK func_ov180_02234cd8();    /* extern */
M2C_UNK func_ov180_02234dd4();                   /* extern */

void func_ov180_0223502c(void *arg0, s32 arg1) {
    s32 spC;
    s32 sp8;
    s32 sp4;
    s32 sp0;
    s32 var_r4;
    s32 var_r6;
    s32 var_r7;

    sp0                         = arg1;
    var_r6                      = 0;
    M2C_FIELD(arg0, s8 *, 0x15) = (s8) (M2C_FIELD(arg0, s8 *, 0x15) + 1);
    if ((s32) M2C_FIELD(arg0, s8 *, 0x15) >= (s32) M2C_FIELD(arg0, s8 *, 0x14)) {
        M2C_FIELD(arg0, s8 *, 0x15) = 0;
        var_r6                      = 1;
    }
    var_r7 = 0;
    if ((s32) M2C_FIELD(arg0, u8 *, 0x16) > 0) {
        var_r4 = 0;
        do {
            if (func_ov180_02234cc0(M2C_FIELD(arg0, s32 *, 0x10) + var_r4) != 0) {
                func_ov180_02234dd4(M2C_FIELD(arg0, s32 *, 0x10) + var_r4);
            } else if (var_r6 != 0) {
                var_r6 = 0;
                sp8    = (s32) M2C_FIELD(arg0, s32 *, 0) >> 0xC;
                spC    = func_01ff8ab0((s32) M2C_FIELD(arg0, s32 *, 8) >> 0xC);
                sp4    = (s32) M2C_FIELD(arg0, s32 *, 4) >> 0xC;
                func_ov180_02234cd8(M2C_FIELD(arg0, s32 *, 0x10) + var_r4, sp8 + spC,
                                    sp4 + func_01ff8ab0((s32) M2C_FIELD(arg0, s32 *, 0xC) >> 0xC), sp0);
            }
            var_r7 += 1;
            var_r4 += 0x24;
        } while (var_r7 < (s32) M2C_FIELD(arg0, u8 *, 0x16));
    }
}
