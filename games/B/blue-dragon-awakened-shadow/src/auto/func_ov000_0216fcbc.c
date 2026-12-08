/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_0207d4cc(s32);                         /* extern */
M2C_UNK func_ov000_0216fc54(s32);                         /* extern */
extern M2C_UNK data_ov000_021ed724;

void func_ov000_0216fcbc(void) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(&data_ov000_021ed724, s32 *, 4);
    if (temp_r4 == 0) {
        return;
    }
    if (temp_r4 != 0) {
        func_ov000_0216fc54(temp_r4);
        func_0207d4cc(temp_r4);
    }
    M2C_FIELD(&data_ov000_021ed724, s32 *, 4) = 0;
}
