#include "m2c.h"

extern M2C_UNK data_021c2890;

s32 func_0207d304(void *arg0) {
    s32 var_r0;
    void *temp_r0;

    if (M2C_FIELD(arg0, s32 *, 0x60) == 1) {
        temp_r0 = M2C_FIELD(arg0, void **, 0x48);
        if (temp_r0 == 0) {
            return 1;
        }
        if (((u32) (M2C_FIELD(temp_r0, s32 *, 0x968) << 0x1D) >> 0x1F) != 0) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        if ((var_r0 == 0) && (M2C_FIELD(&data_021c2890, s32 *, 0x18) == 1)) {
            return 1;
        }
    }
    return 0;
}
