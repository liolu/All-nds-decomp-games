#include "m2c.h"

s32 DWCi_AC_GetApNotFoundErrorCode(void *work) {
    if (M2C_FIELD(work, u8 *, 0xB) == 0) {
        return 0xFFFF3C4D;
    }
    return 0xFFFF3865;
}
