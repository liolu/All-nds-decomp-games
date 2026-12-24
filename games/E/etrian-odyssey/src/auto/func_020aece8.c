#include "m2c.h"

void *func_02039514();                              /* extern */

s32 func_020aece8(void) {
    if (M2C_FIELD(func_02039514(), s8 *, 0x1418) != -1) {
        return 1;
    }
    return 0;
}
