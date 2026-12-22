#include "m2c.h"

s32 func_0203aeb4();                             /* extern */
M2C_UNK func_0203af50(); /* extern */
M2C_UNK func_0203e9b0();                            /* extern */
s32 func_02042f94();                                /* extern */
void *func_02044268();                              /* extern */
extern M2C_UNK data_020fc904;

void func_02041a4c(void) {
    M2C_UNK var_r6;
    M2C_UNK var_r7;
    s32 temp_r4;
    void *temp_r5;

    func_0203af50(1, &data_020fc904, 0);
    if (func_02042f94() != 0) {
        return;
    }
    func_0203e9b0();
    if (M2C_FIELD(func_02044268(), s32 *, 0x20C) != 0) {
        var_r6 = 1;
    } else if (M2C_FIELD(func_02044268(), u8 *, 0x15) == 2) {
        var_r6 = 1;
    } else {
        var_r6 = 0;
    }
    if (M2C_FIELD(func_02044268(), s32 *, 0x20C) == 0) {
        var_r7 = 1;
    } else {
        var_r7 = 0;
    }
    temp_r5 = func_02044268();
    temp_r4 = func_0203aeb4(M2C_FIELD(func_02044268(), s32 *, 0x20C));
    M2C_FIELD(temp_r5, M2C_UNK(**)(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32),
              0x464)(0, 1, var_r7, var_r6, temp_r4, M2C_FIELD(func_02044268(), s32 *, 0x468));
    M2C_FIELD(func_02044268(), s8 *, 0x1A9) = 0;
}
