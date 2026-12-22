/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02097b58();                     /* extern */
M2C_UNK func_0209cb04();                            /* extern */
M2C_UNK func_0209e174();                            /* extern */
extern M2C_UNK data_02148f30;

s32 func_0209c4c4(s32 arg0) {
    s32 var_r4;

    var_r4 = 0;
    if (arg0 != 0) {
        if (M2C_FIELD(&data_02148f30, u8 *, 0) != 0) {
            M2C_FIELD(&data_02148f30, u8 *, 0) = (u8) (M2C_FIELD(&data_02148f30, u8 *, 0) - 4);
            var_r4                             = 1;
        }
    } else if (M2C_FIELD(&data_02148f30, u8 *, 2) != 0) {
        M2C_FIELD(&data_02148f30, u8 *, 2) = (u8) (M2C_FIELD(&data_02148f30, u8 *, 2) - 4);
        var_r4                             = 1;
    }
    if (var_r4 != 0) {
        func_0209cb04();
        func_0209e174();
        func_02097b58(0);
    } else {
        func_02097b58(3);
    }
    return var_r4;
}
