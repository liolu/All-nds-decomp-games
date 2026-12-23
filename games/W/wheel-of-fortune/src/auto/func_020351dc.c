/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0202ea94();                                /* extern */
s32 func_0202edbc();                                /* extern */
M2C_UNK func_0202eddc();                    /* extern */
s32 func_0202f098();   /* extern */
extern M2C_UNK func_020351bc;

s32 func_020351dc(s32 arg0, s32 arg1) {
    s32 var_r4;

    var_r4 = func_0202edbc();
    if (var_r4 == 0) {
        var_r4 = func_0202f098(arg0, &func_020351bc, func_0202ea94(), arg0, arg1);
        if (var_r4 != 0) {
            func_0202eddc(arg0, var_r4);
        }
    }
    return var_r4;
}
