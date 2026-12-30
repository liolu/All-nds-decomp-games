#include "m2c.h"

M2C_UNK func_01ff9878();                   /* extern */
M2C_UNK func_01ff987c();                   /* extern */
M2C_UNK func_01ff9880(); /* extern */
M2C_UNK func_01ff98f8();                   /* extern */
M2C_UNK func_0200792c();                   /* extern */
M2C_UNK func_0202635c();                      /* extern */
M2C_UNK func_02026410(); /* extern */
M2C_UNK func_02026cbc();             /* extern */
M2C_UNK func_02026db4();                         /* extern */
M2C_UNK func_02026eec();             /* extern */
M2C_UNK func_02026f48();             /* extern */
M2C_UNK func_020650e0();                      /* extern */
M2C_UNK func_02065254();                      /* extern */
void func_020833ec(void *, s32, s16, s32, s32, void *); /* extern */
M2C_UNK func_0208394c(void *, s32, s16, s32, s32); /* extern */
s32 func_020c3100();                                /* extern */
M2C_UNK func_ov013_021fccdc();                /* extern */
M2C_UNK func_ov013_02200538();                /* extern */
extern M2C_UNK data_020fdf08;
extern M2C_UNK data_020fea78;
extern s32 data_ov013_02201c7c[];
extern M2C_UNK data_ov013_02201f14;
extern M2C_UNK data_ov013_02201f34;

s32 func_ov013_021fce4c(void *arg0) {
    s32 sp8[68];
    s32 var_r9;
    s32 var_r9_2;
    void *temp_r0;

    func_02026db4(arg0 + 0xC);
    temp_r0 = arg0 + 0xC;
    if (M2C_FIELD(arg0, u8 *, 0x6D8) == 0) {
        func_02026eec(temp_r0, 0x2B);
    } else {
        func_02026eec(temp_r0, 0x48);
    }
    func_02026f48(arg0 + 0xC, 2);
    func_ov013_021fccdc(arg0);
    func_0200792c(&data_020fdf08);
    *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | 0x1800;
    func_020650e0(arg0);
    func_02065254(arg0);
    func_0202635c(arg0 + 0xC);
    func_02026410(arg0 + 0xC, 0x27, 5, 0);
    *(volatile u32 *) 0x04000000 &= ~0x1F00;
    *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | 0x1800;
    func_01ff9878(sp8);
    func_01ff9880(sp8, &data_ov013_02201f14, &data_ov013_02201f34);
    if (M2C_FIELD(arg0, u8 *, 0x6D8) == 1) {
        for (var_r9 = 0; var_r9 < 0x10; var_r9++) {
            func_020833ec(&data_020fea78, 6, var_r9, data_ov013_02201c7c[var_r9], 0, sp8);
            func_0208394c(&data_020fea78, 6, var_r9, -1, -1);
        }
        M2C_FIELD(arg0, s32 *, 0x318) = 5;
    } else {
        for (var_r9_2 = 1; var_r9_2 < 0x11; var_r9_2++) {
            func_020833ec(&data_020fea78, 6, var_r9_2, data_ov013_02201c7c[var_r9_2], 0, sp8);
            func_0208394c(&data_020fea78, 6, var_r9_2, -1, -1);
        }
    }
    func_01ff98f8(sp8);
    func_01ff987c(sp8);
    func_02026cbc(arg0 + 0xC, 0x3C);
    func_ov013_02200538(arg0);
    M2C_FIELD(arg0, s32 *, 0x6F0) = func_020c3100();
    M2C_FIELD(arg0, s32 *, 0x6F4) = 0x5D588B65;
    M2C_FIELD(arg0, s32 *, 0x6F8) = 0x269EC3;
    return 1;
}
