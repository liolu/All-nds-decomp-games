#include "m2c.h"

extern M2C_UNK data_021bb59c;

s32 func_02038ce0(void *arg0) {
    s32 var_r0;

    if (M2C_FIELD(&data_021bb59c, s32 *, 0xF20) == 0) {
        if (((u32) (M2C_FIELD(arg0, s32 *, 0x28) << 0x17) >> 0x1F) != 0) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    return 1;
}
