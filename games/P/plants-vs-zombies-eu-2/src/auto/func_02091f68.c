/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02091adc();                             /* extern */
M2C_UNK func_02092338();                    /* extern */

void func_02091f68(void *arg0, s32 *arg1) {
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r2 != 0) {
        *arg1 = func_02091adc(temp_r2);
        return;
    }
    func_02092338(M2C_FIELD(arg0, s32 *, 8), (u16) *arg1);
}
