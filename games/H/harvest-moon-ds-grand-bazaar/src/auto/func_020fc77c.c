#include "m2c.h"

M2C_UNK func_020f62f8();                /* extern */
s32 func_020f9b64();                             /* extern */
M2C_UNK func_020f9c00(); /* extern */
M2C_UNK func_020fd4f8();                            /* extern */
M2C_UNK func_02100aa4();                            /* extern */
void *func_02102ef4();                              /* extern */
extern M2C_UNK data_021536e8;

void func_020fc77c(s32 arg0, M2C_UNK arg1) {
    M2C_UNK var_r7;
    M2C_UNK var_r8;
    s32 temp_r5;
    void *temp_r6;

    if ((func_02102ef4() != NULL) && (arg0 != 0)) {
        func_02100aa4();
        func_020f62f8(arg0, arg1);
        func_020f9c00(1, &data_021536e8, 0);
        if (M2C_FIELD(func_02102ef4(), u8 *, 0x15) == 2) {
            var_r7 = 1;
        } else {
            var_r7 = 0;
        }
        if (M2C_FIELD(func_02102ef4(), s32 *, 0x20C) == 0) {
            var_r8 = 1;
        } else {
            var_r8 = 0;
        }
        temp_r6 = func_02102ef4();
        temp_r5 = func_020f9b64(M2C_FIELD(func_02102ef4(), s32 *, 0x20C));
        M2C_FIELD(temp_r6, M2C_UNK(**)(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32),
                  0x464)(arg0, 0, var_r8, var_r7, temp_r5, M2C_FIELD(func_02102ef4(), s32 *, 0x468));
        func_020fd4f8();
    }
}
