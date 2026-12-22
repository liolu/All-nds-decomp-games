/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02019e24();                         /* extern */
M2C_UNK func_0201f468();       /* extern */
s32 func_02036d64(); /* extern */
s32 func_0203a32c();                         /* extern */
extern M2C_UNK data_0215aa24;

void func_02014e74(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    s32 var_ip;
    s32 var_r4;

    var_r4 = func_0203a32c(0x128);
    if (var_r4 != 0) {
        if (func_02019e24(arg0) == 0) {
            var_ip = 1;
        } else {
            var_ip = 0;
        }
        var_r4 = func_02036d64(var_r4, arg1, arg2, &data_0215aa24, arg3, var_ip);
    }
    func_0201f468(arg0, var_r4, 1);
}
