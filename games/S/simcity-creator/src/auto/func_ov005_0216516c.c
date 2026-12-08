/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov005_021654e8(s32);                         /* extern */
M2C_UNK func_0203491c(s32);                         /* extern */

void func_ov005_0216516c(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 1884);
    if (temp_r4 == 0) {
        return;
    }
    func_ov005_021654e8(temp_r4);
    func_0203491c(temp_r4);
}
