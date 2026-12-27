#include "m2c.h"

s32 func_020a34cc(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x208);
    switch (temp_r0) {                              /* irregular */
        case 9:
        case 12:
        /* fallthrough */
        case 34:
        case 32:
        case 20:
        case 16:
            return 1;
        default:
            return 0;
    }
}
