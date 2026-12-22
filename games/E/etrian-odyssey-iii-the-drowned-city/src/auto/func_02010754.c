/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0200f08c();                             /* extern */
M2C_UNK func_02010864();                /* extern */
extern M2C_UNK data_020f0e20;

s32 func_02010754(void) {
    s32 var_r4;

    var_r4 = func_0200f08c(M2C_FIELD(M2C_FIELD(&data_020f0e20, void **, 0xC), s32 *, 0x508));
    func_02010864(1, var_r4);
    if (var_r4 == 2) {
        var_r4 = 0;
    }
    return var_r4;
}
