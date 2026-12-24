#include "m2c.h"

M2C_UNK func_020079f4();                   /* extern */
M2C_UNK func_0200a77c();                   /* extern */
M2C_UNK func_0204fe58(); /* extern */
s32 func_0206736c();                      /* extern */
M2C_UNK func_0206c514();                            /* extern */
M2C_UNK func_0206d5a0();                      /* extern */
s32 func_0206d77c();                          /* extern */
s32 func_0206d7a0();                          /* extern */
M2C_UNK func_0206dc98();                      /* extern */
M2C_UNK func_02082758(); /* extern */
M2C_UNK func_02097138();          /* extern */
M2C_UNK func_0209a0c0();    /* extern */
extern M2C_UNK data_020f8790;
extern M2C_UNK data_020f8798;
extern M2C_UNK data_020f87a0;
extern M2C_UNK data_020fda08;
extern M2C_UNK data_020fec48;
extern M2C_UNK data_021046b8;
extern M2C_UNK data_0210bc08;

s32 func_02072614(void *arg0) {
    M2C_UNK *var_r2;
    s32 temp_r0;

    func_0206c514();
    func_0204fe58(func_0206d7a0(arg0), 1, 0, 1);
    if ((func_0206d77c(arg0) == 0) || (M2C_FIELD(arg0, s16 *, 0x9C8) != 0)) {
        func_0206d5a0(arg0);
        func_020079f4(&data_020fda08);
    }
    if (((u32) (*(volatile s32 *) 0x04000000 & 0xE000) >> 0xD) != 0) {
        *(volatile s32 *) 0x04000000 &= ~0xE000;
    }
    if (((u32) (*(volatile s32 *) 0x04001000 & 0xE000) >> 0xD) != 0) {
        *(volatile s32 *) 0x04001000 &= ~0xE000;
    }
    if (M2C_FIELD(arg0, u8 *, 0x317) != 0) {
        temp_r0 = func_0206736c(arg0 + 0x320, M2C_FIELD(arg0, u8 *, 0x314));
        if (temp_r0 != 0) {
            var_r2 = &data_020f8790;
        } else {
            var_r2 = &data_020f8798;
        }
        func_0209a0c0(&data_020f87a0, M2C_FIELD(arg0, u8 *, 0x314), var_r2);
        if (temp_r0 != 0) {
            func_02097138(&data_021046b8, 2);
        } else {
            func_02097138(&data_021046b8, 1);
        }
        func_0200a77c(&data_020fec48);
        func_0206dc98(arg0);
    }
    if (M2C_FIELD(arg0, s16 *, 0x9C8) != 0) {
        func_02082758(&data_0210bc08, 1, 0xE);
    }
    return 1;
}
