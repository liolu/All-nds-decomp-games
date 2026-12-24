#include "m2c.h"

M2C_UNK func_0205007c();      /* extern */
s32 func_02050088();             /* extern */
M2C_UNK func_020536d4();          /* extern */
M2C_UNK func_0205376c(); /* extern */
void *func_02053950();                              /* extern */
extern M2C_UNK data_020e9c04;
extern M2C_UNK data_020e9c10;
extern M2C_UNK data_020e9c6c;
extern M2C_UNK data_0210da1c;
extern M2C_UNK func_0204f23c;

s32 func_0204f16c(void **arg0) {
    s32 temp_r0;
    void *var_r4;

    if (arg0 == NULL) {
        func_0205376c(0, &data_020e9c04, -2);
        return -2;
    }
    var_r4 = NULL;
    *arg0  = NULL;
    if (M2C_FIELD(&data_0210da1c, s32 *, 8) != 0) {
        var_r4 = func_02053950();
    }
    if (var_r4 == NULL) {
        func_020536d4(0, &data_020e9c10);
        return -1;
    }
    temp_r0                        = func_02050088(var_r4 + 0x18, var_r4 + 0xF4, M2C_FIELD(&data_0210da1c, s32 *, 4));
    M2C_FIELD(var_r4, s32 *, 0x9C) = temp_r0;
    if (temp_r0 == 0) {
        func_0205376c(0, &data_020e9c6c, -3);
        return -3;
    }
    M2C_FIELD(var_r4, s32 *, 0xD4) = 1;
    func_0205007c(M2C_FIELD(var_r4, s32 *, 0x9C), &func_0204f23c, var_r4);
    *arg0 = var_r4;
    return 0;
}
