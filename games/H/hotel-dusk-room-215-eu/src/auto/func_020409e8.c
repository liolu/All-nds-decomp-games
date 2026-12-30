#include "m2c.h"

s32 func_02052bb0();              /* extern */
s32 func_02052bc0();              /* extern */
M2C_UNK func_0205b01c(); /* extern */
M2C_UNK func_0205b2dc();          /* extern */
s32 func_02098d00();                       /* extern */
extern M2C_UNK data_02101494;
extern M2C_UNK data_02102d5c;
extern M2C_UNK data_02102e5c;
extern M2C_UNK data_02107b98;

s32 func_020409e8(void *arg0, void *arg1, void *arg2) {
    M2C_UNK var_r1;
    M2C_UNK var_r5;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 temp_r4_4;
    s32 temp_r5;
    s32 var_r4;
    u16 temp_r0_5;
    u16 temp_r1;

    M2C_FIELD(arg0, s16 *, 0x12) = (s16) M2C_FIELD(arg1, u8 *, 1);
    if ((M2C_FIELD(arg1, u8 *, 0) != 5) && (M2C_FIELD(arg1, u8 *, 0) != 9) && (M2C_FIELD(arg1, u8 *, 0) != 0xA) &&
        (M2C_FIELD(arg1, u8 *, 0) != 0xD) && (M2C_FIELD(arg1, u8 *, 0) != 0x12)) {
        func_0205b2dc(&data_02101494, 0);
        func_0205b2dc(&data_02101494, 1);
        if ((M2C_FIELD(arg1, u8 *, 0) != 0x1C) && (M2C_FIELD(arg1, u8 *, 0) != 6)) {

        } else {
            M2C_FIELD(&data_02102e5c, s16 *, 0x7A) = 0;
            M2C_FIELD(&data_02102e5c, s16 *, 0x7C) = 0;
        }
    }
    if ((arg2 != 0) && (M2C_FIELD(arg1, u8 *, 1) == 2)) {
        var_r4 = ((M2C_FIELD(arg1, u8 *, 6) != 0) && (M2C_FIELD(arg2, u8 *, 6) != 0)) ? 0 : 1;
    } else if (M2C_FIELD(arg1, u8 *, 6) == 0) {
        var_r4 = 1;
    } else {
        var_r4 = 0;
    }
    if (func_02098d00(&data_02107b98) != 0) {
        if ((M2C_FIELD(&data_02102d5c, s32 *, 0x448) == 0) && (M2C_FIELD(&data_02102d5c, s32 *, 0x44C) == 0) &&
            (*M2C_FIELD(arg0, u16 **, 0x13C) == 0x10) && (M2C_FIELD(arg0, s32 *, 0x408) == 0) &&
            (M2C_FIELD(arg0, s32 *, 0x404) == 0)) {
            goto block_29;
        }
        if (*M2C_FIELD(arg0, u16 **, 0x13C) == 0x19) {
        block_29:
            if (M2C_FIELD(arg0, s16 *, 0x12) != 2) {
                M2C_FIELD(arg0, s16 *, 0xCA) = 1;
            }
        }
    }
    if ((M2C_FIELD(arg1, u8 *, 0) != 5) && (M2C_FIELD(arg1, u8 *, 0) != 3) && (M2C_FIELD(arg1, s8 *, 2) != 0x63) &&
        (var_r4 != 0)) {
        if (M2C_FIELD(arg0, s16 *, 0x12) == 0) {
            temp_r4 = func_02052bb0(&data_02102d5c, 0);
            temp_r5 = func_02052bc0(&data_02102d5c, 0);
            if (func_02098d00(&data_02107b98) != 0) {
                temp_r1 = *M2C_FIELD(arg0, u16 **, 0x13C);
                if (temp_r1 == 0x10) {
                    if ((M2C_FIELD(arg0, s32 *, 0x408) == 0) && (M2C_FIELD(arg0, s32 *, 0x404) == 0)) {
                        goto block_46;
                    }
                    if (temp_r1 == 0x10) {
                        goto block_44;
                    }
                    goto block_46;
                }
            block_44:
                if (temp_r1 != 0x19) {
                    var_r1 = 0;
                } else {
                block_46:
                    if (temp_r1 == 0x10) {
                        if ((M2C_FIELD(&data_02102d5c, s32 *, 0x448) == 0) && (M2C_FIELD(&data_02102d5c, s32 *, 0x44C) == 0) &&
                            (M2C_FIELD(arg0, s32 *, 0x408) == 0) && (M2C_FIELD(arg0, s32 *, 0x404) == 0)) {
                            goto block_53;
                        }
                        var_r1 = 0;
                    } else {
                    block_53:
                        var_r1 = 1;
                    }
                }
            } else {
                var_r1 = 0;
            }
            func_0205b01c(&data_02101494, var_r1, M2C_FIELD(arg1, s8 *, 2), M2C_FIELD(arg1, s8 *, 5), temp_r4, temp_r5);
        } else if (M2C_FIELD(arg0, s16 *, 0x12) == 1) {
            if (func_02098d00(&data_02107b98) != 0) {
                temp_r0_5 = *M2C_FIELD(arg0, u16 **, 0x13C);
                if ((temp_r0_5 != 0x10) && (temp_r0_5 != 0x19)) {
                    var_r5 = 1;
                } else if (temp_r0_5 == 0x10) {
                    if ((M2C_FIELD(&data_02102d5c, s32 *, 0x448) == 0) && (M2C_FIELD(&data_02102d5c, s32 *, 0x44C) == 0) &&
                        (M2C_FIELD(arg0, s32 *, 0x408) == 0) && (M2C_FIELD(arg0, s32 *, 0x404) == 0)) {
                        goto block_68;
                    }
                    var_r5 = 1;
                } else {
                block_68:
                    var_r5 = 0;
                }
            } else {
                var_r5 = 1;
            }
            temp_r4_2 = func_02052bb0(&data_02102d5c, 1);
            func_0205b01c(&data_02101494, var_r5, M2C_FIELD(arg1, s8 *, 2), M2C_FIELD(arg1, s8 *, 5), temp_r4_2,
                          func_02052bc0(&data_02102d5c, 1));
        } else if (M2C_FIELD(arg0, s16 *, 0x12) == 2) {
            if (M2C_FIELD(arg2, u8 *, 6) == 0) {
                temp_r4_3 = func_02052bb0(&data_02102d5c, 0);
                func_0205b01c(&data_02101494, 0, M2C_FIELD(arg2, s8 *, 2), M2C_FIELD(arg2, s8 *, 5), temp_r4_3,
                              func_02052bc0(&data_02102d5c, 0));
            }
            if (M2C_FIELD(arg1, u8 *, 6) == 0) {
                temp_r4_4 = func_02052bb0(&data_02102d5c, 1);
                func_0205b01c(&data_02101494, 1, M2C_FIELD(arg1, s8 *, 2), M2C_FIELD(arg1, s8 *, 5), temp_r4_4,
                              func_02052bc0(&data_02102d5c, 1));
            }
        }
    }
    return 0;
}
