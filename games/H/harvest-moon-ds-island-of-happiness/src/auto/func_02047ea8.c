#include "m2c.h"

s32 func_02047ec8();                                /* extern */

s16 func_02047ea8(void *arg0) {
    if (func_02047ec8() != 0) {
        return -1;
    }
    return M2C_FIELD(arg0, s16 *, 0xA984);
}
