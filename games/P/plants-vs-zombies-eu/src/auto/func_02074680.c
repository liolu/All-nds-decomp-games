/* compiler: dsi/1.1 */
#include "m2c.h"

void func_02074680(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x133) != 0) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x3C) != 2) {
        M2C_FIELD(arg0, s32 *, 0x3C) = 2;
        M2C_FIELD(arg0, s32 *, 0x50) = 0x21;
    }
}
