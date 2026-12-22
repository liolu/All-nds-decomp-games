#include "m2c.h"

M2C_UNK func_02037638();                /* extern */
s32 func_0203aeb4();                             /* extern */
M2C_UNK func_0203af50(); /* extern */
M2C_UNK func_0203e9b0();                            /* extern */
M2C_UNK func_02041e44();                            /* extern */
void *func_02044268();                              /* extern */
extern M2C_UNK data_020fc904;

void func_0203dc38(s32 arg0, M2C_UNK arg1) {
    M2C_UNK var_r7;
    M2C_UNK var_r8;
    s32 temp_r5;
    void *temp_r6;

    if ((func_02044268() != NULL) && (arg0 != 0)) {
        func_02041e44();
        func_02037638(arg0, arg1);
        func_0203af50(1, &data_020fc904, 0);
        if (M2C_FIELD(func_02044268(), u8 *, 0x15) == 2) {
            var_r7 = 1;
        } else {
            var_r7 = 0;
        }
        if (M2C_FIELD(func_02044268(), s32 *, 0x20C) == 0) {
            var_r8 = 1;
        } else {
            var_r8 = 0;
        }
        temp_r6 = func_02044268();
        temp_r5 = func_0203aeb4(M2C_FIELD(func_02044268(), s32 *, 0x20C));
        M2C_FIELD(temp_r6, M2C_UNK(**)(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32),
                  0x464)(arg0, 0, var_r8, var_r7, temp_r5, M2C_FIELD(func_02044268(), s32 *, 0x468));
        func_0203e9b0();
    }
}
