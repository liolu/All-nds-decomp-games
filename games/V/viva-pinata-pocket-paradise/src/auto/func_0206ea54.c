/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ffbd18();                        /* extern */
s32 func_02022300();                             /* extern */
M2C_UNK func_0206eb40();               /* extern */
s32 func_020775a8();                        /* extern */
extern s32 data_027e00d0;

void func_0206ea54(s32 arg0) {
    s32 var_r4;

    var_r4 = func_020775a8(data_027e00d0, 1);
    if (var_r4 != 0) {
        do {
            if (func_02022300(var_r4) != 0) {
                func_0206eb40(arg0, var_r4, 1);
            }
            var_r4 = func_01ffbd18(data_027e00d0, 1);
        } while (var_r4 != 0);
    }
}
