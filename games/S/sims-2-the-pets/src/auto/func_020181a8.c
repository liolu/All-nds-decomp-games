/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02008b4c();                    /* extern */

void func_020181a8(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0xC) == 0) {
        return;
    }
    if (func_02008b4c(M2C_FIELD(arg0, s32 *, 8), 0) != 0) {
        M2C_FIELD(arg0, u16 *, 4) = (u16) (M2C_FIELD(arg0, u16 *, 4) | 1);
    }
}
