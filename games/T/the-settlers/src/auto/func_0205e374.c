#include "m2c.h"

M2C_UNK func_0205e330();                            /* extern */

void func_0205e374(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s8 *, 7) = 0;
    M2C_FIELD(arg0, s8 *, 8) = (s8) (arg2 + (arg1 << 5));
    func_0205e330();
}
