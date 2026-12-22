#include "m2c.h"

s32 func_02014a3c();                        /* extern */

void func_02044f50(void *arg0, s32 *arg1, s32 *arg2) {
    *arg1 = func_02014a3c(*arg1, M2C_FIELD(arg0, s16 *, 0x10));
    *arg2 = func_02014a3c(*arg2, M2C_FIELD(arg0, s16 *, 0x12));
}
