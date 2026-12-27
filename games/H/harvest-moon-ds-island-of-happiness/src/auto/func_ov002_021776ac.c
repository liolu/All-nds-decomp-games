#include "m2c.h"

M2C_UNK func_0203caa8();                /* extern */
s32 func_0203cd90(); /* extern */
s32 func_020469b8();                         /* extern */
s32 func_02047b4c();                    /* extern */
s32 func_02058078();                        /* extern */
s32 func_020689b8();                        /* extern */
M2C_UNK func_ov002_02176bac();                   /* extern */
s32 func_ov002_0218bbc0();                          /* extern */
extern s32 data_02115210;
extern M2C_UNK data_ov002_021a111c;

void func_ov002_021776ac(void *arg0) {
    s32 temp_r0;
    s32 temp_r6;
    s32 temp_r6_2;
    s32 temp_r6_3;
    s32 temp_r7;
    s32 temp_r8;
    s32 temp_r8_2;
    s32 var_r0;
    u8 temp_r0_2;
    u8 temp_r0_3;

    temp_r6 = data_02115210;
    temp_r0 = func_020469b8(temp_r6, M2C_FIELD(arg0, u8 *, 0x13));
    if (temp_r0 == 0) {
        M2C_FIELD(arg0, s32 *, 0x30) = 0;
        return;
    }
    func_ov002_02176bac(M2C_FIELD(arg0, s32 *, 0x18));
    temp_r7 = func_ov002_0218bbc0();
    if ((u32) M2C_FIELD(arg0, u8 *, 0x13) < 0x1FU) {
        var_r0 = func_020689b8(temp_r0, 0xFFFF);
    } else {
        var_r0 = func_020689b8(temp_r0, 0xFF);
    }
    if (((func_02047b4c(temp_r6, 0) == 0) && (temp_r0_2 = M2C_FIELD(arg0, u8 *, 0x13), ((u32) temp_r0_2 >= 8U)) &&
         ((u32) temp_r0_2 <= 0xCU)) ||
        (M2C_FIELD(arg0, u8 *, 0x13) == 2) ||
        ((func_02047b4c(temp_r6, 0) != 0) && ((temp_r0_3 = M2C_FIELD(arg0, u8 *, 0x13), (temp_r0_3 == 1)) ||
                                              (((u32) temp_r0_3 >= 3U) && ((u32) temp_r0_3 <= 7U))))) {
        temp_r8                      = M2C_FIELD(&data_ov002_021a111c, s32 *, 0);
        temp_r6_2                    = func_02058078(temp_r7, M2C_FIELD(&data_ov002_021a111c, s32 *, 0x30));
        M2C_FIELD(arg0, s32 *, 0x30) = func_0203cd90(temp_r6_2, func_02058078(temp_r7, temp_r8), (s16) ((var_r0 * 4) + 0x38),
                                                     (s16) (M2C_FIELD(arg0, s16 *, 0x14) + 0x18), (s32) (s16) (var_r0 * 8), 8,
                                                     M2C_FIELD(&data_ov002_021a111c, s32 *, 0x30), temp_r8, 0, 1);
    } else {
        temp_r8_2                    = M2C_FIELD(&data_ov002_021a111c, s32 *, 0);
        temp_r6_3                    = func_02058078(temp_r7, M2C_FIELD(&data_ov002_021a111c, s32 *, 0x34));
        M2C_FIELD(arg0, s32 *, 0x30) = func_0203cd90(temp_r6_3, func_02058078(temp_r7, temp_r8_2), (s16) ((var_r0 * 4) + 0x38),
                                                     (s16) (M2C_FIELD(arg0, s16 *, 0x14) + 0x18), (s32) (s16) (var_r0 * 8), 8,
                                                     M2C_FIELD(&data_ov002_021a111c, s32 *, 0x34), temp_r8_2, 0, 1);
    }
    func_0203caa8(M2C_FIELD(arg0, s32 *, 0x30), 3);
}
