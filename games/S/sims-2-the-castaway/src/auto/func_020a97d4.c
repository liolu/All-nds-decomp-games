#include "m2c.h"

s32 func_020a97d4(void *arg0) {
    void *temp_r0;

    temp_r0 = M2C_FIELD(arg0, void **, 0x40);
    if (temp_r0 == NULL) {
        return 0;
    }
    return (1 << (((u32) (M2C_FIELD(temp_r0, s32 *, 0x10) << 0x1E) >> 0x1E) + 3)) << 0xC;
}
