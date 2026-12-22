/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0208a89c();               /* extern */
s32 func_0209d85c();                                /* extern */
M2C_UNK func_0209d870();                         /* extern */
extern s32 data_0213225c;

s32 func_02011dbc(M2C_UNK arg0, s32 arg1, s32 arg2) {
    s32 temp_r4;
    s32 var_r5;

    temp_r4 = func_0209d85c();
    if (arg1 != 0) {
        var_r5 = func_0208a89c(data_0213225c, arg0, arg2);
    } else {
        var_r5 = func_0208a89c(data_0213225c, arg0, 0 - arg2);
    }
    func_0209d870(temp_r4);
    return var_r5;
}
