/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_0207d4cc(s32);                         /* extern */
M2C_UNK func_ov000_021d1608(s32);                         /* extern */
extern s32 data_ov000_021f6258;

void func_ov000_021d1678(void) {
    s32 temp_r4;

    temp_r4 = data_ov000_021f6258;
    if (temp_r4 == 0) {
        return;
    }
    if (temp_r4 != 0) {
        func_ov000_021d1608(temp_r4);
        func_0207d4cc(temp_r4);
    }
    data_ov000_021f6258 = 0;
}
