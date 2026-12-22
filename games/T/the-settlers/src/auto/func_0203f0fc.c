#include "m2c.h"

s32 func_02009d34();                                /* extern */
M2C_UNK func_02009d50();                     /* extern */
extern M2C_UNK data_020992c8;

void func_0203f0fc(void) {
    if (M2C_FIELD(&data_020992c8, s32 *, 4) == 0) {
        return;
    }
    if (func_02009d34() != 0) {
        return;
    }
    func_02009d50(1);
}
