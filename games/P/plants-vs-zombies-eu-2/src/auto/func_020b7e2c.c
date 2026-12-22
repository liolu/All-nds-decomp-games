/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0202470c();          /* extern */
s32 func_0203f678();               /* extern */

void func_020b7e2c(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK sp0;

    func_0202470c(&sp0, 1);
    M2C_FIELD(arg0, s32 *, 0) = func_0203f678(M2C_FIELD(arg0, s32 *, 0xC), arg2, 0);
    M2C_FIELD(arg0, s32 *, 8) = arg2;
}
