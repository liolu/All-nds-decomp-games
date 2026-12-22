/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_020a64ec(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x1F8) != 0) {
        M2C_FIELD(arg0, u16 *, 0x1B6) = (u16) (M2C_FIELD(arg0, u16 *, 0x1B6) | 0x10);
        return;
    }
    M2C_FIELD(arg0, u16 *, 0x1B6) = (u16) (M2C_FIELD(arg0, u16 *, 0x1B6) & ~0x10);
}
