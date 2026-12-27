/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0202f228();         /* extern */
s32 func_020319c4();                       /* extern */
extern M2C_UNK data_ov008_021fb5e4;

void func_ov008_021f25c4(s32 *arg0, M2C_UNK *arg1, s32 *arg2) {
    M2C_UNK *var_r7;
    s32 temp_r5;

    var_r7 = arg1;
    if (var_r7 == NULL) {
        var_r7 = &data_ov008_021fb5e4;
    }
    temp_r5 = func_020319c4(var_r7) + 1;
    func_0202f228(*arg0, var_r7, temp_r5);
    *arg2 += temp_r5;
    *arg0 += temp_r5;
}
