/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_020d1534(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        M2C_FIELD(arg0, u16 *, 8) = (u16) (M2C_FIELD(arg0, u16 *, 8) | 0x80);
        return;
    }
    M2C_FIELD(arg0, u16 *, 8) = (u16) (M2C_FIELD(arg0, u16 *, 8) & ~0x80);
}
