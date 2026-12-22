/* compiler: 1.2/base */
#include "m2c.h"

s32 func_020181cc();                         /* extern */
extern s32 data_0205a8f4;

s32 func_02017ee8(M2C_UNK arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r4;

    temp_r0 = func_020181cc();
    var_r4  = temp_r0;
    if ((s32) (arg1 + data_0205a8f4) < 0) {
        return temp_r0;
    }
    if (var_r4 == func_020181cc(arg0)) {
        var_r4 = -1;
    }
    return var_r4;
}
