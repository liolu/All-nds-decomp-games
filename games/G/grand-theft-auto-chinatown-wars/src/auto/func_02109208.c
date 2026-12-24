/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02101654();
s32 func_021095c4();
s32 func_02136ea8();
s32 func_021454b0();
s32 func_02105de4();
extern M2C_UNK data_0216be20;

s32 func_02109208(s32 arg0, s32 arg1) {
    s32 sp20[32];
    s32 spC[5];
    s32 sp8;
    s32 var_r0;
    s32 var_r5;

    var_r5 = 0;
    var_r0 = func_02101654();
    if (((var_r0 == 5) || ((var_r0 = func_02101654(), (var_r0 == 6)) &&
                           ((var_r0 = (s32) M2C_FIELD((void *) func_021095c4(), u8 *, 0x15), (var_r0 == 2)) ||
                            (var_r0 = (s32) M2C_FIELD((void *) func_021095c4(), u8 *, 0x15), (var_r0 == 3))))) &&
        ((u32) arg1 >= 0x14U)) {
        sp8 = arg0;
        sp8 = arg0 + 0x14;
    loop_6:
        func_02136ea8(arg0, (s32) spC, 0x14);
        var_r0 = func_021454b0((s32) spC, (s32) &data_0216be20, 4);
        if (var_r0 == 0) {
            var_r0 = M2C_FIELD(spC, s32 *, 4);
            if (var_r0 == 3) {
                func_02136ea8(sp8, (s32) sp20, (s32) M2C_FIELD(spC, u8 *, 9));
                var_r0 = func_02105de4((s32) M2C_FIELD(spC, u8 *, 8), M2C_FIELD(spC, s32 *, 16), M2C_FIELD(spC, s32 *, 12),
                                       (s32) M2C_FIELD(spC, u16 *, 0xA), /* extra? */ sp20,
                                       /* extra? */ ((s32) M2C_FIELD(spC, u8 *, 9) >> 2));
                if (var_r0 != 0) {
                    var_r5 += M2C_FIELD(spC, u8 *, 9) + 0x14;
                    var_r0 = var_r5 + 0x14;
                    if ((u32) var_r0 <= (u32) arg1) {
                        goto loop_6;
                    }
                }
            }
        }
    }
    return var_r0;
}
