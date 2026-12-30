#include "m2c.h"

M2C_UNK func_020079cc();                   /* extern */
M2C_UNK func_0200a718();                   /* extern */
M2C_UNK func_020507a0(); /* extern */
s32 func_02067f64();                      /* extern */
M2C_UNK func_0206d3ac();                            /* extern */
M2C_UNK func_0206e438();                      /* extern */
s32 func_0206e614();                          /* extern */
s32 func_0206e638();                          /* extern */
M2C_UNK func_0206eb30();                      /* extern */
M2C_UNK func_02083478(); /* extern */
M2C_UNK func_02098a4c();          /* extern */
M2C_UNK func_0209bb68();    /* extern */
extern M2C_UNK data_020f8748;
extern M2C_UNK data_020f8750;
extern M2C_UNK data_020f8758;
extern M2C_UNK data_020fde48;
extern M2C_UNK data_020ff08c;
extern M2C_UNK data_02104afc;
extern M2C_UNK data_0210c074;

s32 func_02073800(void *arg0) {
    M2C_UNK *var_r2;
    s32 temp_r0;

    func_0206d3ac();
    func_020507a0(func_0206e638(arg0), 1, 0, 1);
    if ((func_0206e614(arg0) == 0) || (M2C_FIELD(arg0, s16 *, 0x9C8) != 0)) {
        func_0206e438(arg0);
        func_020079cc(&data_020fde48);
    }
    if (((u32) (*(volatile s32 *) 0x04000000 & 0xE000) >> 0xD) != 0) {
        *(volatile s32 *) 0x04000000 &= ~0xE000;
    }
    if (((u32) (*(volatile s32 *) 0x04001000 & 0xE000) >> 0xD) != 0) {
        *(volatile s32 *) 0x04001000 &= ~0xE000;
    }
    if (M2C_FIELD(arg0, u8 *, 0x317) != 0) {
        temp_r0 = func_02067f64(arg0 + 0x320, M2C_FIELD(arg0, u8 *, 0x314));
        if (temp_r0 != 0) {
            var_r2 = &data_020f8748;
        } else {
            var_r2 = &data_020f8750;
        }
        func_0209bb68(&data_020f8758, M2C_FIELD(arg0, u8 *, 0x314), var_r2);
        if (temp_r0 != 0) {
            func_02098a4c(&data_02104afc, 2);
        } else {
            func_02098a4c(&data_02104afc, 1);
        }
        func_0200a718(&data_020ff08c);
        func_0206eb30(arg0);
    }
    if (M2C_FIELD(arg0, s16 *, 0x9C8) != 0) {
        func_02083478(&data_0210c074, 1, 0xE);
    }
    return 1;
}
