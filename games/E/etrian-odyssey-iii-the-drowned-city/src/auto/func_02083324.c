/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_020822c0();                              /* extern */

void func_02083324(void) {
    if (func_020822c0() == NULL) {
        return;
    }
    M2C_FIELD(func_020822c0(), s32 *, 0x298) = 1;
}
