/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02046574();                /* extern */

void func_0204de0c(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (arg4 != 1) {
        return;
    }
    func_02046574(M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s32 *, 0x64), 2);
    M2C_FIELD(arg0, s8 *, 0x12C)  = 1;
    M2C_FIELD(arg0, s32 *, 0x130) = arg1;
    M2C_FIELD(arg0, s32 *, 0x134) = arg2;
}
