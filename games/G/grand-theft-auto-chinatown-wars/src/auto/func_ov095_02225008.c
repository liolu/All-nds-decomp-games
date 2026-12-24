/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a2990();        /* extern */
M2C_UNK func_020a2998(); /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6cf8();        /* extern */
M2C_UNK func_020b43d0(); /* extern */
s32 func_ov095_02220d00();            /* extern */
M2C_UNK func_ov095_02224bf8();           /* extern */
s32 func_ov095_02224d08();               /* extern */
M2C_UNK func_ov095_02225170();                /* extern */
M2C_UNK func_ov095_022251ac();           /* extern */
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov095_0222890c;

void func_ov095_02225008(void *arg0) {
    M2C_UNK sp14;
    M2C_UNK sp10;
    M2C_UNK spC;
    s32 sp5C[3];
    s32 sp50[3];
    s32 sp44[3];
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp1C[1];
    s32 sp18[1];
    M2C_UNK *var_r7;
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r6_2;
    void *temp_r1;
    void *var_r6;
    void *var_r7_2;

    var_r7 = &data_ov095_0222890c;
    var_r4 = 0;
    sp10   = arg0;
    var_r6 = arg0 + 0x1BC;
    do {
        if ((M2C_FIELD((arg0 + var_r4), u8 *, 0x1C) == 0) && (M2C_FIELD(sp10, u8 *, 0x1E4) == 0)) {
            func_020a3818(sp44, var_r7);
            func_020a6cf8(sp50, &data_021ec67c);
            func_020a2998(sp5C, sp50, sp44);
            func_020a2990(sp1C, sp5C);
            if (func_ov095_02220d00(sp1C, M2C_FIELD(arg0, s32 *, 0x1A4)) != 0) {
                func_ov095_02225170(var_r6);
                if (func_ov095_02224d08(arg0, var_r4) != 0) {
                    M2C_FIELD(arg0, u8 *, 0x1AA) = 1U;
                }
            }
        }
        var_r4 += 1;
        sp10 += 0x3C;
        var_r7 = (M2C_UNK *) ((s8 *) var_r7 + 0xC);
        var_r6 += 0x3C;
    } while (var_r4 < 0xE);
    var_r4_2 = 0;
    sp14     = arg0;
    var_r6_2 = 0;
    var_r7_2 = arg0 + 0x504;
    do {
        func_ov095_02224bf8(arg0, var_r4_2);
        if (M2C_FIELD(sp14, u8 *, 0x52C) == 0) {
            func_020a6cf8(sp2C, &data_021ec67c);
            func_020a6cf8(sp20, M2C_FIELD(arg0, s32 *, 0x580) + var_r6_2 + 0x1C);
            func_020a2998(sp38, sp2C, sp20);
            func_020a2990(sp18, sp38);
            if (func_ov095_02220d00(sp18, M2C_FIELD(arg0, s32 *, 0x1A4)) != 0) {
                if (M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x580) + var_r6_2), u8 *, 0x54) == 0) {
                    func_ov095_02225170(var_r7_2);
                } else {
                    temp_r1 = arg0 + var_r4_2;
                    spC     = temp_r1;
                    if (M2C_FIELD(temp_r1, u8 *, 0x57C) == 0) {
                        func_020b43d0(&data_021ebfe8, 0x2FD, 0x7F, 3, 0, 0, 0x3F);
                        M2C_FIELD(spC, s8 *, 0x57C) = 1;
                    }
                }
                if ((M2C_FIELD(arg0, u8 *, 0x1AA) == 0) && (M2C_FIELD(arg0, u8 *, 0x1A9) == 0)) {
                    func_ov095_022251ac(arg0, var_r4_2);
                }
            }
        }
        var_r4_2 += 1;
        sp14 += 0x3C;
        var_r6_2 += 0xA8;
        var_r7_2 += 0x3C;
    } while (var_r4_2 < 2);
}
