#include "m2c.h"

s32 func_0202cb58();                                /* extern */

s32 func_0203f7bc(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, u8 *, 0x3840) != 0) {
        return 0;
    }
    return func_0202cb58(arg0, arg1);
}
