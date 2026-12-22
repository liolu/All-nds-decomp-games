/* compiler: dsi/1.1 */
#include "m2c.h"

u8 func_02091af4();                              /* extern */
M2C_UNK func_02092358();                     /* extern */

void func_02092044(void *arg0, u8 *arg1) {
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r2 != 0) {
        *arg1 = func_02091af4(temp_r2);
        return;
    }
    func_02092358(M2C_FIELD(arg0, s32 *, 8), *arg1);
}
