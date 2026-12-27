#include "m2c.h"

M2C_UNK func_0201264c();                    /* extern */
extern M2C_UNK data_02115244;

void func_02057150(s32 arg0) {
    if ((u32) (M2C_FIELD(&data_02115244, s32 *, 0x14) + 1) <= 1U) {
        return;
    }
    func_0201264c(M2C_FIELD(&data_02115244, s32 *, 0x18), arg0);
    M2C_FIELD(&data_02115244, s32 *, 0x14) = arg0;
}
