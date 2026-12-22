/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0200616c();        /* extern */

void func_02063ae8(void *arg0, s16 arg1, s16 arg2, s32 arg3, s32 arg4) {
    if (arg0 == NULL) {
        return;
    }
    M2C_FIELD(arg0, s16 *, 4) = arg1;
    M2C_FIELD(arg0, s16 *, 6) = arg2;
    M2C_FIELD(arg0, s16 *, 2) = 0;
    M2C_FIELD(arg0, s16 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 8) = (s32) (0 - arg3);
    func_0200616c(arg4, arg0 + 0xC, 0x10);
}
