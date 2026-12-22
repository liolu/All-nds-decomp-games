#include "m2c.h"

M2C_UNK func_0205e32c();        /* extern */
M2C_UNK func_0206a48c();                            /* extern */
extern void *data_02151434;

void func_02067cc4(void *arg0, s32 arg1) {
    s32 temp_r2;

    func_0206a48c();
    temp_r2 = M2C_FIELD(data_02151434, s32 *, 0x38) - M2C_FIELD(arg0, s32 *, 0x34);
    func_0205e32c(arg0, 0 - arg1, (s32) (temp_r2 + ((u32) (temp_r2 >> 0xB) >> 0x14)) >> 0xC,
                  M2C_FIELD(data_02151434, u8 *, 0x4A));
}
