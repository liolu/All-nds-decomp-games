/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020622b8();                            /* extern */
s32 func_0206265c();                         /* extern */
s32 func_02062754();                    /* extern */
extern M2C_UNK data_0210481c;

s32 func_020623b0(M2C_UNK arg0) {
    s32 var_r0;

    func_020622b8();
    if (func_0206265c(arg0) != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        return var_r0;
    }
    if (func_02062754(M2C_FIELD(&data_0210481c, s32 *, 0x20), 0xA0) == 0) {
        return 1;
    }
    return 0;
}
