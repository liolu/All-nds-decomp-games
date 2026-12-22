#include "m2c.h"

s32 func_020035cc();                    /* extern */
M2C_UNK func_0207ab28();                            /* extern */
s32 func_02097db8();                        /* extern */
extern s32 data_020ec334;
extern s32 data_020ec654;

void func_020978d0(s32 arg0) {
    s32 var_r0;

    if (data_020ec654 != 0) {
        func_0207ab28();
    }
    if (arg0 == 0) {
        func_0207ab28();
    }
    var_r0 = func_020035cc(data_020ec334, 0xD8);
    if (var_r0 != 0) {
        var_r0 = func_02097db8(var_r0, arg0);
    }
    data_020ec654 = var_r0;
}
