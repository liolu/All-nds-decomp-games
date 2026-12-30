#include "m2c.h"

M2C_UNK func_01ff9878();                   /* extern */
M2C_UNK func_01ff987c();                   /* extern */
M2C_UNK func_01ff9880(); /* extern */
M2C_UNK func_01ff98f8();                   /* extern */
M2C_UNK func_0200791c();                   /* extern */
M2C_UNK func_02026c24();                      /* extern */
M2C_UNK func_02026cd8(); /* extern */
M2C_UNK func_02027654();             /* extern */
M2C_UNK func_0202774c();                         /* extern */
M2C_UNK func_02027884();             /* extern */
M2C_UNK func_020278e0();             /* extern */
M2C_UNK func_020657f4();                      /* extern */
M2C_UNK func_02065968();                      /* extern */
void func_02083cbc(void *, s32, s16, s32, s32, void *); /* extern */
M2C_UNK func_0208421c(void *, s32, s16, s32, s32); /* extern */
s32 func_020c2cdc();                                /* extern */
M2C_UNK func_ov013_021fd75c();                /* extern */
M2C_UNK func_ov013_02200fc0();                /* extern */
extern M2C_UNK data_020fde48;
extern M2C_UNK data_020fe9bc;
extern s32 data_ov013_02202670[];
extern M2C_UNK data_ov013_02202930;
extern M2C_UNK data_ov013_02202950;

s32 func_ov013_021fd8cc(void *arg0) {
    s32 sp8[68];
    s32 var_r9;
    s32 var_r9_2;
    void *temp_r0;

    func_0202774c(arg0 + 0xC);
    temp_r0 = arg0 + 0xC;
    if (M2C_FIELD(arg0, u8 *, 0x6D8) == 0) {
        func_02027884(temp_r0, 0x2B);
    } else {
        func_02027884(temp_r0, 0x48);
    }
    func_020278e0(arg0 + 0xC, 2);
    func_ov013_021fd75c(arg0);
    func_0200791c(&data_020fde48);
    *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | 0x1800;
    func_020657f4(arg0);
    func_02065968(arg0);
    func_02026c24(arg0 + 0xC);
    func_02026cd8(arg0 + 0xC, 0x27, 5, 0, -1);
    *(volatile u32 *) 0x04000000 &= ~0x1F00;
    *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | 0x1800;
    func_01ff9878(sp8);
    func_01ff9880(sp8, &data_ov013_02202930, &data_ov013_02202950);
    if (M2C_FIELD(arg0, u8 *, 0x6D8) == 1) {
        for (var_r9 = 0; var_r9 < 0x10; var_r9++) {
            func_02083cbc(&data_020fe9bc, 6, var_r9, data_ov013_02202670[var_r9], 0, sp8);
            func_0208421c(&data_020fe9bc, 6, var_r9, -1, -1);
        }
        M2C_FIELD(arg0, s32 *, 0x318) = 5;
    } else {
        for (var_r9_2 = 1; var_r9_2 < 0x11; var_r9_2++) {
            func_02083cbc(&data_020fe9bc, 6, var_r9_2, data_ov013_02202670[var_r9_2], 0, sp8);
            func_0208421c(&data_020fe9bc, 6, var_r9_2, -1, -1);
        }
    }
    func_01ff98f8(sp8);
    func_01ff987c(sp8);
    func_02027654(arg0 + 0xC, 0x3C);
    func_ov013_02200fc0(arg0);
    M2C_FIELD(arg0, s32 *, 0x6F0) = func_020c2cdc();
    M2C_FIELD(arg0, s32 *, 0x6F4) = 0x5D588B65;
    M2C_FIELD(arg0, s32 *, 0x6F8) = 0x269EC3;
    return 1;
}
