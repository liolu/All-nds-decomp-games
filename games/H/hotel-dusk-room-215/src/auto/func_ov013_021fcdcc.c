#include "m2c.h"

M2C_UNK func_01ff9878();                   /* extern */
M2C_UNK func_01ff987c();                   /* extern */
M2C_UNK func_01ff9880(); /* extern */
M2C_UNK func_01ff98f8();                   /* extern */
M2C_UNK func_02007944();                   /* extern */
M2C_UNK func_0202627c();                      /* extern */
M2C_UNK func_02026330(); /* extern */
M2C_UNK func_02026bdc();             /* extern */
M2C_UNK func_02026cd4();                         /* extern */
M2C_UNK func_02026e0c();             /* extern */
M2C_UNK func_02026e68();             /* extern */
M2C_UNK func_02064c2c();                      /* extern */
M2C_UNK func_02064da0();                      /* extern */
void func_02082f9c(void *, s32, s16, s32, s32, void *); /* extern */
M2C_UNK func_020834fc(void *, s32, s16, s32, s32); /* extern */
s32 func_020c2e14();                                /* extern */
M2C_UNK func_ov013_021fcc5c();                /* extern */
M2C_UNK func_ov013_022004b8();                /* extern */
extern M2C_UNK data_020fda08;
extern M2C_UNK data_020fe578;
extern s32 data_ov013_02201bfc[];
extern M2C_UNK data_ov013_02201e94;
extern M2C_UNK data_ov013_02201eb4;

s32 func_ov013_021fcdcc(void *arg0) {
    s32 sp8[68];
    s32 var_r9;
    s32 var_r9_2;
    void *temp_r0;

    func_02026cd4(arg0 + 0xC);
    temp_r0 = arg0 + 0xC;
    if (M2C_FIELD(arg0, u8 *, 0x6D8) == 0) {
        func_02026e0c(temp_r0, 0x2B);
    } else {
        func_02026e0c(temp_r0, 0x48);
    }
    func_02026e68(arg0 + 0xC, 2);
    func_ov013_021fcc5c(arg0);
    func_02007944(&data_020fda08);
    *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | 0x1800;
    func_02064c2c(arg0);
    func_02064da0(arg0);
    func_0202627c(arg0 + 0xC);
    func_02026330(arg0 + 0xC, 0x27, 5, 0);
    *(volatile u32 *) 0x04000000 &= ~0x1F00;
    *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | 0x1800;
    func_01ff9878(sp8);
    func_01ff9880(sp8, &data_ov013_02201e94, &data_ov013_02201eb4);
    if (M2C_FIELD(arg0, u8 *, 0x6D8) == 1) {
        for (var_r9 = 0; var_r9 < 0x10; var_r9++) {
            func_02082f9c(&data_020fe578, 6, var_r9, data_ov013_02201bfc[var_r9], 0, sp8);
            func_020834fc(&data_020fe578, 6, var_r9, -1, -1);
        }
        M2C_FIELD(arg0, s32 *, 0x318) = 5;
    } else {
        for (var_r9_2 = 1; var_r9_2 < 0x11; var_r9_2++) {
            func_02082f9c(&data_020fe578, 6, var_r9_2, data_ov013_02201bfc[var_r9_2], 0, sp8);
            func_020834fc(&data_020fe578, 6, var_r9_2, -1, -1);
        }
    }
    func_01ff98f8(sp8);
    func_01ff987c(sp8);
    func_02026bdc(arg0 + 0xC, 0x3C);
    func_ov013_022004b8(arg0);
    M2C_FIELD(arg0, s32 *, 0x6F0) = func_020c2e14();
    M2C_FIELD(arg0, s32 *, 0x6F4) = 0x5D588B65;
    M2C_FIELD(arg0, s32 *, 0x6F8) = 0x269EC3;
    return 1;
}
