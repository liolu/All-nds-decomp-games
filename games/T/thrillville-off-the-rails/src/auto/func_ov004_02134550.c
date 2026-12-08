/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_02074300(M2C_UNK);                         /* extern */
M2C_UNK func_ov004_02134670(s32, M2C_UNK);                /* extern */

void func_ov004_02134550(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0 = func_02074300(0x278);
    if (temp_r0 == 0) {
        return;
    }
    func_ov004_02134670(temp_r0, arg0);
}
