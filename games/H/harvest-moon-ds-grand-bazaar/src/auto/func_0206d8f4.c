#include "m2c.h"

void *func_0202c06c();                              /* extern */

s32 func_0206d8f4(void) {
    if ((s32) M2C_FIELD(func_0202c06c(), s8 *, 7) < 9) {
        return 0x78;
    }
    if ((s32) M2C_FIELD(func_0202c06c(), s8 *, 7) < 0x11) {
        return 0x168;
    }
    if ((s32) M2C_FIELD(func_0202c06c(), s8 *, 7) < 0x13) {
        return 0xB4;
    }
    return 0xF0;
}
