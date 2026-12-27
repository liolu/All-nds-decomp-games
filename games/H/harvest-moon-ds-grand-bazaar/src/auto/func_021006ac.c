#include "m2c.h"

s32 func_020f9b64();                             /* extern */
M2C_UNK func_020f9c00(); /* extern */
M2C_UNK func_020fd4f8();                            /* extern */
s32 func_02101bf4();                                /* extern */
void *func_02102ef4();                              /* extern */
extern M2C_UNK data_021536e8;

void func_021006ac(void) {
    M2C_UNK var_r6;
    M2C_UNK var_r7;
    s32 temp_r4;
    void *temp_r5;

    func_020f9c00(1, &data_021536e8, 0);
    if (func_02101bf4() != 0) {
        return;
    }
    func_020fd4f8();
    if (M2C_FIELD(func_02102ef4(), s32 *, 0x20C) != 0) {
        var_r6 = 1;
    } else if (M2C_FIELD(func_02102ef4(), u8 *, 0x15) == 2) {
        var_r6 = 1;
    } else {
        var_r6 = 0;
    }
    if (M2C_FIELD(func_02102ef4(), s32 *, 0x20C) == 0) {
        var_r7 = 1;
    } else {
        var_r7 = 0;
    }
    temp_r5 = func_02102ef4();
    temp_r4 = func_020f9b64(M2C_FIELD(func_02102ef4(), s32 *, 0x20C));
    M2C_FIELD(temp_r5, M2C_UNK(**)(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32),
              0x464)(0, 1, var_r7, var_r6, temp_r4, M2C_FIELD(func_02102ef4(), s32 *, 0x468));
    M2C_FIELD(func_02102ef4(), s8 *, 0x1A9) = 0;
}
