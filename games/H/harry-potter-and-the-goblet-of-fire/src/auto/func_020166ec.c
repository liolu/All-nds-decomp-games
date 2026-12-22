/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_02015ce0();                    /* extern */
s32 func_02015cf4();                                /* extern */
s32 func_02015fe0();                                /* extern */
s32 func_0201682c();   /* extern */
extern M2C_UNK func_0201655c;

s32 func_020166ec(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r2;
    s32 var_r4;

    var_r4 = func_02015cf4();
    if (var_r4 == 0) {
        if (arg2 != 0) {
            var_r2 = func_02015fe0();
        } else {
            var_r2 = 0;
        }
        var_r4 = func_0201682c(arg0, &func_0201655c, var_r2, arg0, arg1);
        if ((arg2 != 0) && (var_r4 != 0)) {
            func_02015ce0(arg0, var_r4);
        }
    }
    return var_r4;
}
