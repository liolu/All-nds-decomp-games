#include "m2c.h"

M2C_UNK func_ov008_021aa2f0();                      /* extern */
M2C_UNK func_ov008_021aa31c(); /* extern */
M2C_UNK func_ov008_021aa37c();                      /* extern */
M2C_UNK func_ov008_021aa3b0();                      /* extern */
s32 func_ov008_021ab3c0();                       /* extern */
s32 func_ov008_021ab4c8();                  /* extern */
extern M2C_UNK data_ov008_021fb6a0;

s32 func_ov008_021ab870(u32 *arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r7;
    u32 temp_r1;

    func_ov008_021aa37c();
    func_ov008_021aa2f0();
    if (arg1 == 1) {
        func_ov008_021aa31c(0x44, 0x43, M2C_FIELD(&data_ov008_021fb6a0, s32 *, 0x20));
    } else {
        func_ov008_021aa31c(0x44, 0x43, -1);
    }
    var_r7 = 0;
loop_4:
    temp_r0 = func_ov008_021ab4c8(func_ov008_021ab3c0(arg1), var_r7);
    if (temp_r0 == 0) {
        var_r7 += 1;
        if (var_r7 < 4) {
            goto loop_4;
        }
    }
    func_ov008_021aa3b0();
    if (temp_r0 == 2) {
        *arg0                                        = (u32) M2C_FIELD(&data_ov008_021fb6a0, u32 *, 0x4C) >> 1;
        M2C_FIELD(&data_ov008_021fb6a0, u32 *, 0x38) = (u32) ((u32) (M2C_FIELD(&data_ov008_021fb6a0, u32 *, 0x4C) * 3) >> 3);
        return 1;
    }
    temp_r1                                      = (u32) M2C_FIELD(&data_ov008_021fb6a0, u32 *, 0x38) >> 1;
    M2C_FIELD(&data_ov008_021fb6a0, u32 *, 0x38) = temp_r1;
    *arg0                                        = temp_r1;
    switch (arg1) {                                 /* irregular */
        case 1:
            if (temp_r1 < 0x3CU) {
                *arg0                                        = 1;
                M2C_FIELD(&data_ov008_021fb6a0, u32 *, 0x38) = (u32) ((u32) M2C_FIELD(&data_ov008_021fb6a0, u32 *, 0x4C) >> 3);
            }
            break;
        case 2:
            if (temp_r1 < 0x3CU) {
                *arg0 = 1;
            }
            break;
    }
    return 0;
}
