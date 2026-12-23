#include "m2c.h"

s32 func_ov002_020c55a0(void *arg0) {
    void *temp_r0;

    temp_r0 = M2C_FIELD((arg0 + ((M2C_FIELD(arg0, u8 *, 0x271) - 1) * 4)), void **, 0x110);
    if (temp_r0 != NULL) {
        return M2C_FIELD(M2C_FIELD(temp_r0, void **, 0xCC), s32 *, 0x18);
    }
    return 0;
}
