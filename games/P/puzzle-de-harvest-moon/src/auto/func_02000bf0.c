#include "m2c.h"

s32 func_02000bf0(void *arg0) {
    s32 *temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 **, 0xC);
    if (temp_r0 == NULL) {
        return 0;
    }
    if (*temp_r0 == 0x6E6D0040) {
        return 1;
    }
    return 0;
}
