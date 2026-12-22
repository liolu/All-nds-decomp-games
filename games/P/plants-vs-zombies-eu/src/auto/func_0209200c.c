/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02091af4();                             /* extern */
M2C_UNK func_02092358();                     /* extern */

void func_0209200c(void *arg0, s32 *arg1) {
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r2 != 0) {
        *arg1 = func_02091af4(temp_r2);
        return;
    }
    func_02092358(M2C_FIELD(arg0, s32 *, 8), (u8) *arg1);
}
