/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c74();
s32 func_020a6c54();
M2C_UNK func_020abcc4();
s32 func_ov000_02201724();
s32 func_ov000_02201ce8(void *arg0) {
    s32 var_r6;
    void **new_var;
    s32 sp0[2];
    s32 var_r4;
    var_r6 = 0;
    var_r4 = 0;
    if (func_ov000_02201724() == 0) {
        func_020abcc4(sp0, arg0);
        var_r6 = 1;
        if (func_020a6c54(sp0, (*(new_var = &arg0)) + 0x10) != 0) {
            var_r4 = 1;
        }
    }
    if (var_r6 != 0) {
        func_02016c74(sp0);
    }
    if (var_r4 != 0) {
        *((s8 *) (((s8 *) arg0) + 0x1C)) = 0;
        return 1;
    }
    return 0;
}
