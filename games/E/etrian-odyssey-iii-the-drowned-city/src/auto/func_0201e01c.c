/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201cda4();                             /* extern */

void func_0201e01c(void *arg0, s32 arg1, void *arg2) {
    M2C_FIELD(arg2, s32 *, 0)   = (s32) (arg1 * (M2C_FIELD(arg0, s8 *, 0x26) + func_0201cda4(M2C_FIELD(arg0, s32 *, 8))));
    M2C_FIELD(arg2, s32 *, 4)   = (s32) (M2C_FIELD(arg2, s32 *, 0) + func_0201cda4(M2C_FIELD(arg0, s32 *, 8)));
    M2C_FIELD(arg2, s32 *, 8)   = 0;
    M2C_FIELD(arg2, s32 *, 0xC) = (s32) M2C_FIELD(M2C_FIELD(arg0, void **, 4), u16 *, 0x5C);
}
