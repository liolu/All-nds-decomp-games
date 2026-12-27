#include "m2c.h"

M2C_UNK func_02010c6c();                    /* extern */
extern M2C_UNK data_020f57fc;

void func_02035f58(s32 arg0) {
    if ((u32) (M2C_FIELD(&data_020f57fc, s32 *, 0x14) + 1) <= 1U) {
        return;
    }
    func_02010c6c(M2C_FIELD(&data_020f57fc, s32 *, 0x18), arg0);
    M2C_FIELD(&data_020f57fc, s32 *, 0x14) = arg0;
}
