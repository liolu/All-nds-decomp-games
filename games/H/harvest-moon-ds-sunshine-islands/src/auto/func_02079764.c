#include "m2c.h"

s32 func_0207bdb4();                             /* extern */
s32 func_0207bdc8();                             /* extern */
M2C_UNK func_0207bddc();                 /* extern */

void func_02079764(void *arg0, s32 *arg1, s32 *arg2, s32 *arg3, s32 *arg4) {
    *arg1 = func_0207bdb4(M2C_FIELD(arg0, s32 *, 0xC));
    *arg2 = func_0207bdc8(M2C_FIELD(arg0, s32 *, 0xC));
    *arg3 = 4;
    *arg4 = 2;
    func_0207bddc(M2C_FIELD(arg0, s32 *, 0xC), arg0);
}
