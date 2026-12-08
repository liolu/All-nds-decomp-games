/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_020742ec(M2C_UNK);                         /* extern */
M2C_UNK func_ov019_02145748(s32, M2C_UNK);                /* extern */

void func_ov019_02144dc0(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0 = func_020742ec(0x8C);
    if (temp_r0 == 0) {
        return;
    }
    func_ov019_02145748(temp_r0, arg0);
}
