/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_0207d4cc(s32);                         /* extern */
M2C_UNK func_020c4140(s32);                         /* extern */

void func_ov000_0219a768(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x80);
    if (temp_r4 == 0) {
        return;
    }
    if (temp_r4 != 0) {
        func_020c4140(temp_r4);
        func_0207d4cc(temp_r4);
    }
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
}
