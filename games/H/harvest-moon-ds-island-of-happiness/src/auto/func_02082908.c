#include "m2c.h"

s32 func_02082908(void *arg0) {
    s32 temp_r0_2;
    void *temp_r0;

    temp_r0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x258), void **, 0x7BC);
    if (temp_r0 != NULL) {
        temp_r0_2 = M2C_FIELD(temp_r0, s32 *, 0x18);
        if ((temp_r0_2 >= 0xA) && (temp_r0_2 <= 0x29)) {
            return 1;
        }
    }
    return 0;
}
