#include "m2c.h"

M2C_UNK func_020079dc();                   /* extern */
M2C_UNK func_0200a798();                   /* extern */
M2C_UNK func_020502d8(); /* extern */
s32 func_02067804();                      /* extern */
M2C_UNK func_0206c990();                            /* extern */
M2C_UNK func_0206da1c();                      /* extern */
s32 func_0206dbf8();                          /* extern */
s32 func_0206dc1c();                          /* extern */
M2C_UNK func_0206e114();                      /* extern */
M2C_UNK func_02082ba8(); /* extern */
M2C_UNK func_02097140();          /* extern */
M2C_UNK func_0209a0c8();    /* extern */
extern M2C_UNK data_020f8f84;
extern M2C_UNK data_020f8f8c;
extern M2C_UNK data_020f8f94;
extern M2C_UNK data_020fdf08;
extern M2C_UNK data_020ff148;
extern M2C_UNK data_02104738;
extern M2C_UNK data_0210bc88;

s32 func_02072a90(void *arg0) {
    M2C_UNK *var_r2;
    s32 temp_r0;

    func_0206c990();
    func_020502d8(func_0206dc1c(arg0), 1, 0, 1);
    if ((func_0206dbf8(arg0) == 0) || (M2C_FIELD(arg0, s16 *, 0x9C8) != 0)) {
        func_0206da1c(arg0);
        func_020079dc(&data_020fdf08);
    }
    if (((u32) (*(volatile s32 *) 0x04000000 & 0xE000) >> 0xD) != 0) {
        *(volatile s32 *) 0x04000000 &= ~0xE000;
    }
    if (((u32) (*(volatile s32 *) 0x04001000 & 0xE000) >> 0xD) != 0) {
        *(volatile s32 *) 0x04001000 &= ~0xE000;
    }
    if (M2C_FIELD(arg0, u8 *, 0x317) != 0) {
        temp_r0 = func_02067804(arg0 + 0x320, M2C_FIELD(arg0, u8 *, 0x314));
        if (temp_r0 != 0) {
            var_r2 = &data_020f8f84;
        } else {
            var_r2 = &data_020f8f8c;
        }
        func_0209a0c8(&data_020f8f94, M2C_FIELD(arg0, u8 *, 0x314), var_r2);
        if (temp_r0 != 0) {
            func_02097140(&data_02104738, 2);
        } else {
            func_02097140(&data_02104738, 1);
        }
        func_0200a798(&data_020ff148);
        func_0206e114(arg0);
    }
    if (M2C_FIELD(arg0, s16 *, 0x9C8) != 0) {
        func_02082ba8(&data_0210bc88, 1, 0xE);
    }
    return 1;
}
