#include "m2c.h"

M2C_UNK func_0213d948(s32, s32);                    /* extern */
extern M2C_UNK data_021d1328;

void func_020cb824(s32 arg0) {
    if ((u32) (M2C_FIELD(&data_021d1328, s32 *, 0x14) + 1) <= 1U) {
        return;
    }
    func_0213d948(M2C_FIELD(&data_021d1328, s32 *, 0x18), arg0);
    M2C_FIELD(&data_021d1328, s32 *, 0x14) = arg0;
}
