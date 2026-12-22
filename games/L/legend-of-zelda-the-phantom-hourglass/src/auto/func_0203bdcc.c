#include "m2c.h"

M2C_UNK func_0203947c();                            /* extern */

void func_0203bdcc(void *arg0, s32 *arg1, s32 *arg2) {
    func_0203947c();
    *arg1 += M2C_FIELD(arg0, s16 *, 0x56E);
    *arg2 += M2C_FIELD(arg0, s16 *, 0x570);
}
