#include "m2c.h"

s32 func_0209113c();                     /* extern */

s32 func_02091798(void *arg0, s32 arg1, s32 arg2) {
    if ((u32) M2C_FIELD(arg0, u16 *, 0xA) >= 0x63U) {
        return 0;
    }
    if (arg2 == 0) {
        return 1;
    }
    return func_0209113c(arg0 + 6, arg1 + 6);
}
