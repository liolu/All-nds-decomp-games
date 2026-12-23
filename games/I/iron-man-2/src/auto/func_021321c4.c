/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0202134c();                        /* extern */
s32 func_0215ec4c();  /* extern */
extern M2C_UNK data_021810b8;
extern M2C_UNK data_021815ec;

void func_021321c4(s32 *arg0, s32 arg1, s32 arg2) {
    s32 var_r0;

    var_r0 = func_0202134c(arg1, arg2);
    if (var_r0 != 0) {
        var_r0 = func_0215ec4c(var_r0, &data_021810b8, &data_021815ec, -1);
    }
    *arg0 = var_r0;
}
