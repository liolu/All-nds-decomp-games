/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0210c9ec();         /* extern */
M2C_UNK func_021155e8();         /* extern */
extern M2C_UNK data_02152fc8;
extern s8 data_0216165c;

void func_02104954(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s8 var_r1;

    func_021155e8(&data_02152fc8, arg0 + 6, 6);
    if (func_0210c9ec(arg0, arg0 + 6, arg1 - 6, arg2, arg3) < 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    data_0216165c = var_r1;
}
