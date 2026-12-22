/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_0201bbb0();                              /* extern */
s8 func_02076de4();                          /* extern */
M2C_UNK func_020850d0();                     /* extern */

s32 func_0208a494(void) {
    s8 temp_r4;
    s8 temp_r6;

    temp_r6 = func_02076de4(0);
    temp_r4 = func_02076de4(1);
    func_020850d0(0x38);
    M2C_FIELD(func_0201bbb0(), s8 *, 0x2CE8) = temp_r6;
    M2C_FIELD(func_0201bbb0(), s8 *, 0x2CE9) = temp_r4;
    return 1;
}
