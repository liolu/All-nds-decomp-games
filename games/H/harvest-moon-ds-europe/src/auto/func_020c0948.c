#include "m2c.h"

M2C_UNK func_02133320(s32, s32);                    /* extern */
extern M2C_UNK data_021c6728;

void func_020c0948(s32 arg0) {
    if ((u32) (M2C_FIELD(&data_021c6728, s32 *, 0x14) + 1) <= 1U) {
        return;
    }
    func_02133320(M2C_FIELD(&data_021c6728, s32 *, 0x18), arg0);
    M2C_FIELD(&data_021c6728, s32 *, 0x14) = arg0;
}
