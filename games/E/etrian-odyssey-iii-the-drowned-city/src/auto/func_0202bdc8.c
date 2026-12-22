/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0202bf0c();           /* extern */
s32 func_0202c120();                    /* extern */
M2C_UNK func_0202c59c();                     /* extern */
extern M2C_UNK data_020fedb0;

s32 func_0202bdc8(M2C_UNK arg0) {
    s32 var_r5;

    var_r5 = -1;
    func_0202c59c(-1);
    if (func_0202c120(arg0, M2C_FIELD(&data_020fedb0, s32 *, 0x59C)) == 0) {
        var_r5 = func_0202bf0c(arg0, M2C_FIELD(&data_020fedb0, s32 *, 0x59C), 0);
    }
    return var_r5;
}
