#include "m2c.h"

M2C_UNK func_0206d0ac();                         /* extern */
s32 func_ov008_021b9d08();                          /* extern */
M2C_UNK func_ov008_021b9d2c();                      /* extern */
extern s32 data_0216b7ec;
extern M2C_UNK data_ov005_02186178;

s32 func_ov005_02172fe8(void) {
    s32 var_r4;

    var_r4 = 0;
    func_0206d0ac(data_0216b7ec);
    if (func_ov008_021b9d08() != 0) {
        func_0206d0ac(data_0216b7ec);
        func_ov008_021b9d2c();
        var_r4 = 1;
    }
    if (M2C_FIELD(&data_ov005_02186178, u8 *, 8) != 0) {
        var_r4 = 1;
    }
    return var_r4;
}
