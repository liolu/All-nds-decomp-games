/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0201f67c();                                /* extern */
s32 func_0201f948();                                /* extern */
M2C_UNK func_0201f968();                    /* extern */
s32 func_0201fb94();   /* extern */
extern M2C_UNK func_0201e340;

s32 func_0201e360(s32 arg0, s32 arg1) {
    s32 var_r4;

    var_r4 = func_0201f948();
    if (var_r4 == 0) {
        var_r4 = func_0201fb94(arg0, &func_0201e340, func_0201f67c(), arg0, arg1);
        if (var_r4 != 0) {
            func_0201f968(arg0, var_r4);
        }
    }
    return var_r4;
}
