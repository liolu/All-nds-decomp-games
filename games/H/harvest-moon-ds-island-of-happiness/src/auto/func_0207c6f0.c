#include "m2c.h"

s32 func_0207c6f0(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x224);
    switch (temp_r0) {                              /* irregular */
        case 9:
        case 13:
        /* fallthrough */
        case 34:
        case 36:
        case 38:
        case 32:
        case 21:
        case 17:
            return 1;
        default:
            return 0;
    }
}
