#include "m2c.h"

s32 func_0204f16c();                          /* extern */
void *func_02051714();                              /* extern */
s32 func_020535f0();                 /* extern */
M2C_UNK func_0205376c(); /* extern */
void *func_02054fb0(); /* extern */
extern M2C_UNK data_020ea454;
extern M2C_UNK data_020ea468;

void *func_0205183c(M2C_UNK arg0, s32 *arg1) {
    void *var_r4;

    *arg1  = 0;
    var_r4 = func_02054fb0(0xA0, arg0, &data_020ea454, 4);
    if (var_r4 != NULL) {
        var_r4 = func_02051714();
    }
    if (var_r4 == NULL) {
        func_0205376c(0, &data_020ea468, -3);
        return NULL;
    }
    M2C_FIELD(var_r4, s32 *, 0x50) = func_020535f0(var_r4 + 8, 0x48);
    if (func_0204f16c(var_r4 + 4) != 0) {
        return NULL;
    }
    M2C_FIELD(var_r4, s32 *, 0x84) = 0;
    M2C_FIELD(var_r4, s32 *, 0x88) = 0;
    M2C_FIELD(var_r4, s32 *, 0x8C) = 0;
    return var_r4;
}
