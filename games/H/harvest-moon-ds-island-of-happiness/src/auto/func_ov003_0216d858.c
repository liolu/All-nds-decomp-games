#include "m2c.h"

s32 func_ov003_0216d894();          /* extern */
M2C_UNK func_ov003_02170120();           /* extern */
M2C_UNK func_ov003_0217023c();       /* extern */

void func_ov003_0216d858(void *arg0, s32 arg1) {
    M2C_UNK var_r1;

    func_ov003_02170120(arg0 + 4, func_ov003_0216d894(arg0, M2C_FIELD(arg0, s32 *, 0x24), arg1));
    if (arg1 == 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    func_ov003_0217023c(arg0 + 4, var_r1);
}
