#include "m2c.h"

M2C_UNK func_0202e148(); /* extern */
s32 func_ov008_021ce020();                       /* extern */
M2C_UNK func_ov008_021d2368(); /* extern */
u32 func_ov008_021d2770();                  /* extern */
s32 func_ov008_021dcfe8();   /* extern */
extern M2C_UNK data_ov008_021f88a4;
extern M2C_UNK data_ov008_021f88dc;
extern M2C_UNK data_ov008_021f8944;

s32 func_ov008_021dd240(s32 *arg0, void *arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;
    s32 temp_r4;
    s32 var_r5;
    s32 var_r6;
    u32 temp_r0_2;

    var_r6 = arg3;
    if (M2C_FIELD(arg1, s32 *, 0x2C) == 0) {
        func_0202e148(&data_ov008_021f8944, &data_ov008_021f88dc, &data_ov008_021f88a4, 0x11B);
    }
    temp_r4 = *arg0;
    var_r5  = 0;
    if (var_r6 == 0) {
        return 0;
    }
    if (((M2C_FIELD(arg1, s32 *, 0x34) - M2C_FIELD(arg1, s32 *, 0x38)) == 0) &&
        (func_ov008_021ce020(M2C_FIELD(arg1, s32 *, 0x3C)) == 0)) {
        if (var_r6 <= (s32) (func_ov008_021d2770(M2C_FIELD(arg1, s32 *, 8), M2C_FIELD(arg1, u16 *, 0xC)) - 0x17)) {
            func_ov008_021d2368(M2C_FIELD(arg1, s32 *, 8), M2C_FIELD(arg1, u16 *, 0xC), temp_r4 + 0x220, arg2, var_r6, 1);
            var_r5 = var_r6;
            var_r6 = 0;
        } else {
            temp_r0_2 = func_ov008_021d2770(M2C_FIELD(arg1, s32 *, 8), M2C_FIELD(arg1, u16 *, 0xC));
            if (temp_r0_2 > 0x17U) {
                var_r5 = temp_r0_2 - 0x17;
                func_ov008_021d2368(M2C_FIELD(arg1, s32 *, 8), M2C_FIELD(arg1, u16 *, 0xC), temp_r4 + 0x220, arg2, var_r5, 1);
                var_r6 -= var_r5;
            }
        }
    }
    if (var_r6 != 0) {
        temp_r0 = func_ov008_021dcfe8(arg0, arg1 + 0x2C, arg2 + var_r5, var_r6);
        if (temp_r0 != 0) {
            return temp_r0;
        }
    }
    return 0;
}
