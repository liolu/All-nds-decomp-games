/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0211bde4();                             /* extern */
M2C_UNK func_0211ff9c();                    /* extern */
extern M2C_UNK data_02170440;

s32 func_0211fc60(void) {
    s32 var_r4;

    var_r4 = func_0211bde4(M2C_FIELD(M2C_FIELD(&data_02170440, void **, 8), s32 *, 0x508));
    func_0211ff9c(1, var_r4);
    if (var_r4 == 2) {
        var_r4 = 0;
    }
    return var_r4;
}
