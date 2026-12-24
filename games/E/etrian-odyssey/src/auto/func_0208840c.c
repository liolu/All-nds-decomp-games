#include "m2c.h"

M2C_UNK func_02086c04();                   /* extern */
M2C_UNK func_02086c30();                     /* extern */
extern M2C_UNK func_0208aa84;

void func_0208840c(void *arg0) {
    M2C_UNK saved_reg_r4;
    M2C_UNK *var_r4;

    var_r4 = saved_reg_r4;
    if (M2C_FIELD(arg0, s16 *, 0x14) == 0x79) {
        var_r4 = NULL;
    }
    func_02086c30(1);
    func_02086c04(&func_0208aa84);
    func_02086c04(var_r4);
}
