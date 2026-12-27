#include "m2c.h"

s32 func_020f62dc();                                /* extern */
s32 func_020f7b48();                                /* extern */
void *func_02102ef4();                              /* extern */

s32 func_020fae74(void) {
    if (func_020f62dc() != 0) {
        return 0;
    }
    if ((func_02102ef4() == NULL) || (func_020f7b48() != 5) || (M2C_FIELD(func_02102ef4(), u8 *, 0x1A9) != 0)) {
        return 0;
    }
    return 1;
}
