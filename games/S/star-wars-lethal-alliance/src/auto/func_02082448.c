#include "m2c.h"

s32 func_020035cc();                    /* extern */
s32 func_020825f4();                                /* extern */
extern s32 data_020ec350;

s32 **func_02082448(s32 **arg0, s32 *arg1) {
    s32 var_r0;

    *arg0  = arg1;
    var_r0 = func_020035cc(data_020ec350, 0x44);
    if (var_r0 != 0) {
        var_r0 = func_020825f4();
    }
    **arg0 = var_r0;
    return arg0;
}
