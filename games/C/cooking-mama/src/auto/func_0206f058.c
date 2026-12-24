/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0202f368();
s32 func_0206e770();
s32 func_0202ec14();
void func_0206ed6c();
void func_0206de68();
void func_0202b004();
void func_02038384();
void *func_020197fc();                              /* extern */
s32 func_02038374();                                /* extern */
M2C_UNK func_0206dc78();                     /* extern */
void *func_0206eab8();                              /* extern */
extern s32 data_02113a1c;
extern void *data_02113a20;
extern M2C_UNK func_0206ef28;

s32 func_0206f058(void) {
    s32 temp_r0_3;
    s32 temp_r7;
    void *temp_r0_2;
    s32 var_r5;
    s32 var_r4;
    u16 temp_r1;
    s16 temp_r2;
    u16 temp_r2_2;
    s32 temp_r1_2;
    u16 temp_r2_3;
    s32 temp_r3;
    s32 temp_r1_3;
    void *temp_r0_5;
    u32 temp_r0_6;
    void *temp_r0_7;
    u32 temp_r0_8;
    s32 temp_r0_9;
    s32 temp_r0_10;
    s32 temp_r0_11;
    s32 temp_r0_12;
    s32 temp_r0_13;
    s32 temp_r0_14;
    s32 temp_r0_15;
    u8 temp_r0_16;
    s32 temp_r0;

    temp_r7   = func_0202f368();
    temp_r0_2 = (void *) func_0206e770();
    var_r5    = 0;
    var_r4    = 0;
    if (M2C_FIELD(temp_r0_2, u16 *, 4) == 1) {
        temp_r1 = M2C_FIELD(temp_r0_2, u16 *, 0);
        temp_r2 = M2C_FIELD(M2C_FIELD(temp_r7, void **, 0x2C), s16 *, 6);
        if (((s32) temp_r1 >= (s32) (temp_r2 - 0x20)) && ((s32) temp_r1 <= (s32) (temp_r2 + 0x20)) &&
            (temp_r0_3 = M2C_FIELD(temp_r7, s32 *, 0x40), (temp_r0_3 <= 1))) {
            if (temp_r0_3 == 0) {
                func_0206dc78(2);
                M2C_FIELD(temp_r7, s32 *, 0x44) = (s32) M2C_FIELD(temp_r0_2, u16 *, 2);
                M2C_FIELD(temp_r7, s32 *, 0x38) = 0;
                M2C_FIELD(temp_r7, s32 *, 0x40) = 1;
                M2C_FIELD(temp_r7, s32 *, 0x3C) = (s32) (M2C_FIELD(temp_r0_2, u16 *, 2) - 0x80);
                M2C_FIELD(temp_r7, s32 *, 0x50) = 0;
            } else {
                temp_r2_2 = M2C_FIELD(temp_r0_2, u16 *, 2);
                if (M2C_FIELD(temp_r7, s32 *, 0x44) != temp_r2_2) {
                    M2C_FIELD(temp_r7, s32 *, 0x3C) += (temp_r2_2 - M2C_FIELD(temp_r7, s32 *, 0x44));
                    M2C_FIELD(temp_r7, s32 *, 0x38) += (M2C_FIELD(temp_r0_2, u16 *, 2) - M2C_FIELD(temp_r7, s32 *, 0x44));
                    if ((s32) M2C_FIELD(temp_r7, s32 *, 0x38) > 4) {
                        M2C_FIELD(temp_r7, s32 *, 0x38) = 4;
                    }
                    temp_r1_2 = M2C_FIELD(temp_r7, s32 *, 0x38);
                    if (temp_r1_2 < -4) {
                        M2C_FIELD(temp_r7, s32 *, 0x38) = -4;
                    }
                    temp_r2_3 = M2C_FIELD(temp_r0_2, u16 *, 2);
                    temp_r3   = M2C_FIELD(temp_r7, s32 *, 0x44);
                    if ((temp_r3 < (s32) temp_r2_3) && ((s32) M2C_FIELD(temp_r7, s32 *, 0x3C) < 0x10)) {
                        var_r4 = temp_r2_3 - temp_r3;
                        if ((var_r4 >= 4) && (M2C_FIELD(temp_r7, s32 *, 0x50) != 1)) {
                            func_0202ec14(0x43, temp_r1_2, temp_r2_3);
                            M2C_FIELD(temp_r7, s32 *, 0x50) = 1;
                        }
                    } else if (temp_r3 > (s32) temp_r2_3) {
                        temp_r1_3 = M2C_FIELD(temp_r7, s32 *, 0x3C);
                        if (temp_r1_3 > -0x10) {
                            var_r4 = temp_r3 - temp_r2_3;
                            if ((var_r4 >= 4) && (M2C_FIELD(temp_r7, s32 *, 0x50) != 2)) {
                                func_0202ec14(0x43, temp_r1_3, temp_r2_3);
                                M2C_FIELD(temp_r7, s32 *, 0x50) = 2;
                            }
                        }
                    }
                    M2C_FIELD(temp_r7, s32 *, 0x30) += var_r4;
                    M2C_FIELD(temp_r7, s32 *, 0x44) = (s32) M2C_FIELD(temp_r0_2, u16 *, 2);
                }
                if ((s32) M2C_FIELD(temp_r7, s32 *, 0x30) >= (s32) M2C_FIELD(temp_r7, s32 *, 0x34)) {
                    M2C_FIELD(temp_r7, s32 *, 0x30) = 0;
                    M2C_FIELD(temp_r7, s32 *, 0x34) = (s32) M2C_FIELD(data_02113a20, u16 *, 0x18);
                    if (M2C_FIELD(func_020197fc(), s16 *, 0x16) == 4) {
                        if (M2C_FIELD(data_02113a20, u16 *, 0x1A) != 0) {
                            temp_r0_5 = func_0206eab8();
                            M2C_FIELD(temp_r0_5, u32 *, 0) =
                                (u32) ((M2C_FIELD(temp_r0_5, s32 *, 4) * M2C_FIELD(temp_r0_5, u32 *, 0)) +
                                       M2C_FIELD(temp_r0_5, s32 *, 8));
                            temp_r0_6 = M2C_FIELD(data_02113a20, u16 *, 0x18) *
                                        ((u16) ((u32) (((u32) M2C_FIELD(temp_r0_5, u32 *, 0) >> 0x10) * 2) >> 0x10) + 1);
                            M2C_FIELD(temp_r7, s32 *, 0x34) += (((s32) temp_r0_6 / 2));
                        }
                    } else if (M2C_FIELD(data_02113a20, u16 *, 0x1A) != 0) {
                        temp_r0_7 = func_0206eab8();
                        M2C_FIELD(temp_r0_7, u32 *, 0) =
                            (u32) ((M2C_FIELD(temp_r0_7, s32 *, 4) * M2C_FIELD(temp_r0_7, u32 *, 0)) +
                                   M2C_FIELD(temp_r0_7, s32 *, 8));
                        temp_r0_8 = M2C_FIELD(data_02113a20, u16 *, 0x18) *
                                    (u16) ((u32) (((u32) M2C_FIELD(temp_r0_7, u32 *, 0) >> 0x10) * 3) >> 0x10);
                        M2C_FIELD(temp_r7, s32 *, 0x34) += (((s32) temp_r0_8 / 2));
                    }
                    func_0206ed6c();
                    if ((s32) M2C_FIELD(temp_r7, s32 *, 0x48) >= (s32) M2C_FIELD(data_02113a20, u16 *, 0x1C)) {
                        var_r5 = 1;
                    } else {
                        M2C_FIELD(temp_r7, s32 *, 0x40) = 2;
                        M2C_FIELD(M2C_FIELD(temp_r7, void **, 0x24), s16 *, 6) =
                            (s16) ((((u32) M2C_FIELD(data_02113a20, u16 *, 6) >> 1) + 0x4C) -
                                   (M2C_FIELD(data_02113a20, u16 *, 0x14) * (M2C_FIELD(temp_r7, s32 *, 0x48) + 1)));
                        M2C_FIELD(M2C_FIELD(temp_r7, void **, 0x28), s16 *, 6) =
                            (s16) (M2C_FIELD(M2C_FIELD(temp_r7, void **, 0x24), s16 *, 6) + 4);
                        M2C_FIELD(M2C_FIELD(temp_r7, void **, 0x2C), s16 *, 6) =
                            (s16) ((((u32) M2C_FIELD(data_02113a20, u16 *, 6) >> 1) + 0x68) -
                                   (M2C_FIELD(data_02113a20, u16 *, 0x14) * (M2C_FIELD(temp_r7, s32 *, 0x48) + 1)));
                    }
                }
            }
            if ((s32) M2C_FIELD(temp_r7, s32 *, 0x3C) > 0x10) {
                M2C_FIELD(temp_r7, s32 *, 0x3C) = 0x10;
            }
            if ((s32) M2C_FIELD(temp_r7, s32 *, 0x3C) < -0x10) {
                M2C_FIELD(temp_r7, s32 *, 0x3C) = -0x10;
            }
        } else {
            temp_r0_9 = M2C_FIELD(temp_r7, s32 *, 0x38);
            if (temp_r0_9 < 0) {
                M2C_FIELD(temp_r7, s32 *, 0x38) = (s32) (temp_r0_9 + 1);
            }
            temp_r0_10 = M2C_FIELD(temp_r7, s32 *, 0x38);
            if (temp_r0_10 > 0) {
                M2C_FIELD(temp_r7, s32 *, 0x38) = (s32) (temp_r0_10 - 1);
            }
        }
    } else {
        temp_r0_11 = M2C_FIELD(temp_r7, s32 *, 0x40);
        if (temp_r0_11 == 2) {
            func_0206de68((s32) M2C_FIELD(M2C_FIELD(temp_r7, void **, 0x2C), s16 *, 6), 0x80, 0, 0);
        } else if (temp_r0_11 == 1) {
            func_0206dc78(-1);
        }
        M2C_FIELD(temp_r7, s32 *, 0x40) = 0;
        temp_r0_12                      = M2C_FIELD(temp_r7, s32 *, 0x38);
        if (temp_r0_12 < 0) {
            M2C_FIELD(temp_r7, s32 *, 0x38) = (s32) (temp_r0_12 + 1);
        }
        temp_r0_13 = M2C_FIELD(temp_r7, s32 *, 0x38);
        if (temp_r0_13 > 0) {
            M2C_FIELD(temp_r7, s32 *, 0x38) = (s32) (temp_r0_13 - 1);
        }
    }
    M2C_FIELD(M2C_FIELD(temp_r7, void **, 0x2C), s16 *, 8) = (s16) (M2C_FIELD(temp_r7, s32 *, 0x3C) + 0x80);
    temp_r0_14                                             = M2C_FIELD(temp_r7, s32 *, 0x38);
    M2C_FIELD(M2C_FIELD(temp_r7, void **, 0x24), s16 *, 8) = (s16) ((((s32) temp_r0_14 / 2)) + 0x4C);
    M2C_FIELD(M2C_FIELD(temp_r7, void **, 0x28), s16 *, 8) =
        (s16) (M2C_FIELD(M2C_FIELD(temp_r7, void **, 0x24), s16 *, 8) + 4);
    M2C_FIELD(M2C_FIELD(temp_r7, void **, 0x1C), s16 *, 8) =
        (s16) ((0x54 - ((u32) M2C_FIELD(data_02113a20, u16 *, 8) >> 1)) + M2C_FIELD(temp_r7, s32 *, 0x38));
    if (M2C_FIELD(data_02113a20, u16 *, 0xE) != 0) {
        if ((data_02113a1c == 1) || (data_02113a1c == 8)) {
            M2C_FIELD(M2C_FIELD(temp_r7, void **, 0x20), s16 *, 8) = (s16) (M2C_FIELD(temp_r7, s32 *, 0x38) + 0x56);
        } else {
            M2C_FIELD(M2C_FIELD(temp_r7, void **, 0x20), s16 *, 8) =
                (s16) (((u32) M2C_FIELD(data_02113a20, u16 *, 8) >> 1) + 0x54 + M2C_FIELD(temp_r7, s32 *, 0x38));
        }
    }
    if (M2C_FIELD(data_02113a20, u16 *, 0xE) != 0) {
        M2C_FIELD(M2C_FIELD(temp_r7, void **, 0x20), s16 *, 0x16) =
            (s16) (M2C_FIELD(data_02113a20, u16 *, 0x10) - M2C_FIELD(temp_r7, s32 *, 0x38));
        temp_r0_15 = M2C_FIELD(temp_r7, s32 *, 0x38);
        if (temp_r0_15 >= 0) {
            temp_r0_16 = 0x1F - temp_r0_15;
            func_0202b004((s32) M2C_FIELD(temp_r7, void **, 0x20), temp_r0_16, temp_r0_16, temp_r0_16);
        }
    }
    if (var_r5 != 1) {
        temp_r0 = func_02038374();
        if (temp_r0 != 2) {
            return temp_r0;
        }
    }
    func_02038384(0);
    M2C_FIELD(temp_r7, M2C_UNK **, 0) = &func_0206ef28;
    return (s32) &func_0206ef28;
}
