#include "m2c.h"

M2C_UNK func_0208ad00(s32);                         /* extern */
s32 func_0209a128(void *);                          /* extern */
M2C_UNK func_0209a164(void *, s32, s32);            /* extern */

void func_0208bc08(void *arg0, s32 arg1, s32 arg2) {
    if (arg1 < 0) {
        return;
    }
    if (arg1 >= (s32) M2C_FIELD(arg0, s32 *, 0)) {
        return;
    }
    if (arg2 == 0) {
        if (func_0209a128(arg0 + 0x4C) != 0) {
            func_0208ad00(M2C_FIELD(arg0, s32 *, 0x1C) + (arg1 << 6));
        }
        func_0209a164(arg0 + 0x4C, arg1, 0);
    }
    func_0209a164(arg0 + 0x44, arg1, arg2);
}
