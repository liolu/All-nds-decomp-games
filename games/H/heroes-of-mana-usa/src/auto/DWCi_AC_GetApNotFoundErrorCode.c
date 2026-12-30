#include "m2c.h"

s32 DWCi_AC_GetApNotFoundErrorCode(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0xB) == 0) {
        return 0xFFFF3C4D;
    }
    return 0xFFFF3865;
}
