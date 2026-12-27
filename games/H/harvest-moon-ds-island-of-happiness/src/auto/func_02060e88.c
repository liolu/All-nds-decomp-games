#include "m2c.h"

s32 func_020a4e50();                                /* extern */

s32 func_02060e88(void *arg0) {
    if ((M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0x54) != 0) && (func_020a4e50() != 0)) {
        return 1;
    }
    return 0;
}
