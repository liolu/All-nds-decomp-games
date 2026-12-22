#include "m2c.h"

s32 func_02030748();                                /* extern */

s32 func_02030754(void *arg0) {
    if (func_02030748() == 0) {
        return 0;
    }
    M2C_FIELD(arg0, u16 *, 0x80) = (u16) (M2C_FIELD(arg0, u16 *, 0x80) & ~1);
    return 1;
}
