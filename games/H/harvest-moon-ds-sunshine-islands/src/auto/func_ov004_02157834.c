#include "m2c.h"

s32 func_ov004_02157870();          /* extern */
M2C_UNK func_ov004_0215a1c0();           /* extern */
M2C_UNK func_ov004_0215a2dc();       /* extern */

void func_ov004_02157834(void *arg0, s32 arg1) {
    M2C_UNK var_r1;

    func_ov004_0215a1c0(arg0 + 4, func_ov004_02157870(arg0, M2C_FIELD(arg0, s32 *, 0x24), arg1));
    if (arg1 == 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    func_ov004_0215a2dc(arg0 + 4, var_r1);
}
