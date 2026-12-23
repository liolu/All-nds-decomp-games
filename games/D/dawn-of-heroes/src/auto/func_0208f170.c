/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0208ea3c();                     /* extern */

s32 func_0208f170(void *arg0) {
    if (func_0208ea3c(arg0, 8) == 0) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 8)    = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0xE;
    M2C_FIELD(arg0, s32 *, 0xC)  = (s32) (M2C_FIELD(arg0, s32 *, 0xC) & ~0x30);
    return 1;
}
