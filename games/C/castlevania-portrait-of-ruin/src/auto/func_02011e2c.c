/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0201243c();                            /* extern */
M2C_UNK func_0208a7b4();                /* extern */
s32 func_0208a89c();           /* extern */
extern s32 data_02132264;

s32 func_02011e2c(M2C_UNK arg0, s32 arg1) {
    s32 var_r4;

    if (arg1 != 0) {
        var_r4 = func_0208a89c(data_02132264, arg0, 0x10);
    } else {
        var_r4 = func_0208a89c(data_02132264, arg0, -0x10);
    }
    if (var_r4 == 0) {
        func_0201243c();
    }
    func_0208a7b4(data_02132264, 4);
    return var_r4;
}
