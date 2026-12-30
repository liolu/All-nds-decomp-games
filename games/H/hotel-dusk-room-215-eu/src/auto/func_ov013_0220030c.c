#include "m2c.h"

M2C_UNK func_01ff9878();                   /* extern */
M2C_UNK func_01ff987c();                   /* extern */
M2C_UNK func_01ff9880(); /* extern */
M2C_UNK func_01ff98f8();                   /* extern */
M2C_UNK func_020079d8();                   /* extern */
M2C_UNK func_02027280();                      /* extern */
M2C_UNK func_02027334(); /* extern */
M2C_UNK func_02027c78();             /* extern */
M2C_UNK func_02027d70();                         /* extern */
M2C_UNK func_02027ea8();             /* extern */
M2C_UNK func_02027f04();             /* extern */
M2C_UNK func_02065b1c();                      /* extern */
M2C_UNK func_02065c90();                      /* extern */
void func_020847b0(void *, s32, s16, s32, s32, void *); /* extern */
M2C_UNK func_02084d10(void *, s32, s16, s32, s32); /* extern */
s32 func_020c4f40();                                /* extern */
M2C_UNK func_ov013_0220019c();                /* extern */
M2C_UNK func_ov013_02203a00();                /* extern */
extern M2C_UNK data_02100ee8;
extern M2C_UNK data_02101a58;
extern s32 data_ov013_0220515c[];
extern M2C_UNK data_ov013_022053f4;
extern M2C_UNK data_ov013_02205414;

s32 func_ov013_0220030c(void *arg0) {
    s32 sp8[68];
    s32 var_r9;
    s32 var_r9_2;
    void *temp_r0;

    func_02027d70(arg0 + 0xC);
    temp_r0 = arg0 + 0xC;
    if (M2C_FIELD(arg0, u8 *, 0x6D8) == 0) {
        func_02027ea8(temp_r0, 0x2B);
    } else {
        func_02027ea8(temp_r0, 0x48);
    }
    func_02027f04(arg0 + 0xC, 2);
    func_ov013_0220019c(arg0);
    func_020079d8(&data_02100ee8);
    *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | 0x1800;
    func_02065b1c(arg0);
    func_02065c90(arg0);
    func_02027280(arg0 + 0xC);
    func_02027334(arg0 + 0xC, 0x27, 5, 0, -1);
    *(volatile u32 *) 0x04000000 &= ~0x1F00;
    *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | 0x1800;
    func_01ff9878(sp8);
    func_01ff9880(sp8, &data_ov013_022053f4, &data_ov013_02205414);
    if (M2C_FIELD(arg0, u8 *, 0x6D8) == 1) {
        for (var_r9 = 0; var_r9 < 0x10; var_r9++) {
            func_020847b0(&data_02101a58, 6, var_r9, data_ov013_0220515c[var_r9], 0, sp8);
            func_02084d10(&data_02101a58, 6, var_r9, -1, -1);
        }
        M2C_FIELD(arg0, s32 *, 0x318) = 5;
    } else {
        for (var_r9_2 = 1; var_r9_2 < 0x11; var_r9_2++) {
            func_020847b0(&data_02101a58, 6, var_r9_2, data_ov013_0220515c[var_r9_2], 0, sp8);
            func_02084d10(&data_02101a58, 6, var_r9_2, -1, -1);
        }
    }
    func_01ff98f8(sp8);
    func_01ff987c(sp8);
    func_02027c78(arg0 + 0xC, 0x3C);
    func_ov013_02203a00(arg0);
    M2C_FIELD(arg0, s32 *, 0x6F0) = func_020c4f40();
    M2C_FIELD(arg0, s32 *, 0x6F4) = 0x5D588B65;
    M2C_FIELD(arg0, s32 *, 0x6F8) = 0x269EC3;
    return 1;
}
