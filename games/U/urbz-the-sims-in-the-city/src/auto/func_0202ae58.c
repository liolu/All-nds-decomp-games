/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02068d9c();                          /* extern */
void *func_020694c4();               /* extern */

s32 func_0202ae58(void *arg0, void *arg1) {
    if ((func_02068d9c() == 1) && (M2C_FIELD(func_020694c4(arg0, 1), u16 *, 4) == 0x39)) {
        M2C_FIELD(arg1, s8 *, 0) = 0;
        return 1;
    }
    if ((func_02068d9c(arg0) == 1) || ((u32) (u16) (M2C_FIELD(arg0, u16 *, 8) + 0xFF65) <= 1U)) {
        M2C_FIELD(arg1, s8 *, 0) = 0x38;
    } else if (func_02068d9c(arg0) == 0) {
        M2C_FIELD(arg1, s8 *, 0) = 0x38;
        M2C_FIELD(arg1, s8 *, 1) = 0x39;
    }
    return 1;
}
