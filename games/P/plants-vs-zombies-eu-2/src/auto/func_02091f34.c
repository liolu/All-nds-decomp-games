/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02091ac4();                             /* extern */
M2C_UNK func_02092318();                    /* extern */

void func_02091f34(void *arg0, s32 *arg1) {
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r2 != 0) {
        *arg1 = func_02091ac4(temp_r2);
        return;
    }
    func_02092318(M2C_FIELD(arg0, s32 *, 8), *arg1);
}
