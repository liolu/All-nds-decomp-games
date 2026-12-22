/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201b75c();                                /* extern */
void *func_0201bbb0();                              /* extern */

s32 func_0201e20c(void) {
    if (func_0201b75c() == 0xE) {
        return 1;
    }
    if (func_0201b75c() == 0xF) {
        return 1;
    }
    if (func_0201b75c() == 0x14) {
        return 1;
    }
    if (M2C_FIELD(func_0201bbb0(), u8 *, 4) == 0x1A) {
        return 1;
    }
    return 0;
}
