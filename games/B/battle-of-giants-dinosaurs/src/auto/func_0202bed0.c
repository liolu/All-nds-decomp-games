/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

u32 func_0200342c();                             /* extern */
M2C_UNK func_02003478();          /* extern */
M2C_UNK func_0202eec8();        /* extern */
extern M2C_UNK data_020af5d4;
extern M2C_UNK data_020b50a4;

void func_0202bed0(s32 arg0, s32 arg1, u32 arg2, u32 arg3) {
    s32 var_r0;
    u32 var_r4;

    var_r4 = arg3;
    if (arg2 <= func_0200342c(arg1)) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        func_0202eec8(&data_020af5d4, &data_020b50a4);
    }
    if (var_r4 > (u32) (func_0200342c(arg1) - arg2)) {
        var_r4 = func_0200342c(arg1) - arg2;
    }
    func_02003478(arg0, arg1, arg2, arg2 + var_r4);
}
