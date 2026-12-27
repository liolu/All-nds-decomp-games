#include "m2c.h"

s32 *func_0205cc1c();                       /* extern */

s32 func_0205df88(void *arg0, s32 arg1) {
    if (arg1 == -1) {
        return -1;
    }
    return *func_0205cc1c(arg1, M2C_FIELD(arg0, s32 *, 4));
}
