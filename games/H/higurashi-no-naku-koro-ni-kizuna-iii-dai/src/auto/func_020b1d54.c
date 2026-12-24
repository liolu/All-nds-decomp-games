#include "m2c.h"

s32 func_020b1d54(void *arg0) {
    s32 *temp_r2;
    void *temp_r0;

    temp_r0 = M2C_FIELD(arg0, void **, 0x60);
    if (arg0 == 0) {
        return 1;
    }
    if (temp_r0 == 0) {
        return 1;
    }
    temp_r2 = M2C_FIELD(temp_r0, s32 **, 0);
    if (temp_r2 == 0) {
        return 1;
    }
    if (*(s32 *) (*temp_r2 + (M2C_FIELD(temp_r0, u16 *, 6) * 0xC)) == 0) {
        return 1;
    }
    return 0;
}
