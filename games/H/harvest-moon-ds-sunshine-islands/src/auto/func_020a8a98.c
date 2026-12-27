#include "m2c.h"

s32 func_020a8a98(void *arg0) {
    s32 temp_r0_2;
    void *temp_r0;

    temp_r0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x23C), void **, 0x5F0);
    if ((temp_r0 != NULL) &&
        (((temp_r0_2 = M2C_FIELD(temp_r0, s32 *, 0x60), (temp_r0_2 >= 0xC)) && (temp_r0_2 <= 0x2F)) || (temp_r0_2 == 0x47))) {
        return 1;
    }
    return 0;
}
