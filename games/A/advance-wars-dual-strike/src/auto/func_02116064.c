/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0211591c();                 /* extern */

s32 func_02116064(void *arg0) {
    if (func_0211591c(arg0, 8) == 0) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 8)    = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0xE;
    M2C_FIELD(arg0, s32 *, 0xC)  = (s32) (M2C_FIELD(arg0, s32 *, 0xC) & ~0x30);
    return 1;
}
