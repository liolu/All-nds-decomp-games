/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_02039f70();                                /* extern */
s32 func_02063b24();                             /* extern */
M2C_UNK func_02063d64();                      /* extern */

void func_02063d10(void *arg0) {
    s32 temp_r0;

    temp_r0 = func_02039f70();
    if (M2C_FIELD(arg0, s32 *, 0xE8) == -1) {
        return;
    }
    if (func_02063b24(temp_r0 + 4) != 0) {
        return;
    }
    func_02063d64(arg0);
}
