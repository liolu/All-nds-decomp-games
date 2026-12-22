/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_0201bbb0();                              /* extern */

s8 func_020b4b1c(void) {
    s8 temp_r0;

    temp_r0 = M2C_FIELD(func_0201bbb0(), s8 *, 0x2CEA);
    if (temp_r0 == 0) {
        return 0x10;
    }
    return (s8) (temp_r0 - 1);
}
