/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_0201bbb0();                              /* extern */
s8 func_02076de4();                          /* extern */

s32 func_0208a4f4(void) {
    s8 temp_r4;

    temp_r4                                  = func_02076de4(0);
    M2C_FIELD(func_0201bbb0(), s8 *, 0x2CEA) = temp_r4;
    return 1;
}
