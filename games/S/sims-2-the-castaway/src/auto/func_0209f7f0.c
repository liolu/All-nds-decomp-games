#include "m2c.h"

s32 func_020a2934();                                /* extern */
M2C_UNK func_020a3524(s32, M2C_UNK, s32);           /* extern */

void func_0209f7f0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x138) = arg1;
    func_020a3524(func_020a2934(), 0, arg1);
    func_020a3524(func_020a2934(), 0xA, arg1);
}
