/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0202a568();                            /* extern */

void func_0202a660(void *arg0) {
    s32 temp_r1;
    s32 var_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0xC8);
    if (temp_r1 <= 0) {
        M2C_FIELD(arg0, s32 *, 0xC8) = (s32) (M2C_FIELD(arg0, s32 *, 0xCC) - 1);
    } else {
        var_r1 = temp_r1 - 0xA;
        if (var_r1 < 0) {
            var_r1 = 0;
        }
        M2C_FIELD(arg0, s32 *, 0xC8) = var_r1;
    }
    func_0202a568();
}
