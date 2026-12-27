#include "m2c.h"

s32 func_020595a8();                                /* extern */

s32 func_02059578(void *arg0) {
    if (func_020595a8() != 0) {
        return 0;
    }
    M2C_FIELD(arg0, s8 *, 0x2A) = 1;
    return 1;
}
