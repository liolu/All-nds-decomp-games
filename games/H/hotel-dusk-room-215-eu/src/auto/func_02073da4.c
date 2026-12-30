#include "m2c.h"

M2C_UNK func_02007a88();                   /* extern */
M2C_UNK func_0200a844();                   /* extern */
M2C_UNK func_02050b04(); /* extern */
s32 func_020682a4();                      /* extern */
M2C_UNK func_0206d72c();                            /* extern */
M2C_UNK func_0206e7b8();                      /* extern */
s32 func_0206e994();                          /* extern */
s32 func_0206e9b8();                          /* extern */
M2C_UNK func_0206eeb0();                      /* extern */
M2C_UNK func_02083f6c(); /* extern */
M2C_UNK func_02098ae8();          /* extern */
M2C_UNK func_0209bc04();    /* extern */
extern M2C_UNK data_020fb09c;
extern M2C_UNK data_020fb0a4;
extern M2C_UNK data_020fb0ac;
extern M2C_UNK data_02100ee8;
extern M2C_UNK data_02102128;
extern M2C_UNK data_02107b98;
extern M2C_UNK data_0210f110;

s32 func_02073da4(void *arg0) {
    M2C_UNK *var_r2;
    s32 temp_r0;

    func_0206d72c();
    func_02050b04(func_0206e9b8(arg0), 1, 0, 1);
    if ((func_0206e994(arg0) == 0) || (M2C_FIELD(arg0, s16 *, 0x9C8) != 0)) {
        func_0206e7b8(arg0);
        func_02007a88(&data_02100ee8);
    }
    if (((u32) (*(volatile s32 *) 0x04000000 & 0xE000) >> 0xD) != 0) {
        *(volatile s32 *) 0x04000000 &= ~0xE000;
    }
    if (((u32) (*(volatile s32 *) 0x04001000 & 0xE000) >> 0xD) != 0) {
        *(volatile s32 *) 0x04001000 &= ~0xE000;
    }
    if (M2C_FIELD(arg0, u8 *, 0x317) != 0) {
        temp_r0 = func_020682a4(arg0 + 0x320, M2C_FIELD(arg0, u8 *, 0x314));
        if (temp_r0 != 0) {
            var_r2 = &data_020fb09c;
        } else {
            var_r2 = &data_020fb0a4;
        }
        func_0209bc04(&data_020fb0ac, M2C_FIELD(arg0, u8 *, 0x314), var_r2);
        if (temp_r0 != 0) {
            func_02098ae8(&data_02107b98, 2);
        } else {
            func_02098ae8(&data_02107b98, 1);
        }
        func_0200a844(&data_02102128);
        func_0206eeb0(arg0);
    }
    if (M2C_FIELD(arg0, s16 *, 0x9C8) != 0) {
        func_02083f6c(&data_0210f110, 1, 0xE);
    }
    return 1;
}
