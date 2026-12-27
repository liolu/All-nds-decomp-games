#include "m2c.h"

s32 func_02026900();                             /* extern */
M2C_UNK func_0202cac4();                /* extern */
extern M2C_UNK data_020f24e0;

s32 func_0202c640(void) {
    s32 var_r4;

    var_r4 = func_02026900(M2C_FIELD(M2C_FIELD(&data_020f24e0, void **, 8), s32 *, 0x508));
    func_0202cac4(1, var_r4);
    if (var_r4 == 2) {
        var_r4 = 0;
    }
    return var_r4;
}
