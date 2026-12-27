#include "m2c.h"

s32 func_02050be0();                                /* extern */

void func_02050b54(void *arg0) {
    if (func_02050be0() == 0) {
        M2C_FIELD(arg0, s32 *, 4) = 0;
    }
}
