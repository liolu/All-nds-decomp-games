#include "m2c.h"

M2C_UNK func_0205e330();                            /* extern */

void func_0205e354(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s8 *, 7) = 0;
    M2C_FIELD(arg0, s8 *, 8) = (s8) ((arg1 << 5) + 0xE);
    func_0205e330();
}
