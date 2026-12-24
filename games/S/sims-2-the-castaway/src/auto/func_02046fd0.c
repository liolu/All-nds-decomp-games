#include "m2c.h"

M2C_UNK func_020a7c30(s32, s32);                    /* extern */
extern M2C_UNK data_020d6048;

void func_02046fd0(void *arg0) {
    func_020a7c30(M2C_FIELD(arg0, s32 *, 0x204), (M2C_FIELD(&data_020d6048, s32 *, 0x13C) * 0x1100) + 0x36000);
    func_020a7c30(M2C_FIELD(arg0, s32 *, 0x208), (M2C_FIELD(&data_020d6048, s32 *, 0x138) * 0x1100) + 0x36000);
}
