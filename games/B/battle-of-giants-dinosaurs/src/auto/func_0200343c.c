/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u32 func_0200342c();                             /* extern */
M2C_UNK func_02003478();          /* extern */
M2C_UNK func_0202eec8();        /* extern */
extern M2C_UNK data_020af5d4;
extern M2C_UNK data_020af940;

void func_0200343c(s32 arg0, s32 arg1, u32 arg2) {
    s32 var_r0;

    if (arg2 <= func_0200342c(arg1)) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        func_0202eec8(&data_020af5d4, &data_020af940);
    }
    func_02003478(arg0, arg1, 0, arg2);
}
