#include "m2c.h"

u32 func_0209c128(s32);                             /* extern */
M2C_UNK func_0209c134(s32, u32);                    /* extern */

void func_020a3788(s32 *arg0, u32 arg1) {
    if (func_0209c128(*arg0) < arg1) {
        return;
    }
    func_0209c134(*arg0, arg1);
}
