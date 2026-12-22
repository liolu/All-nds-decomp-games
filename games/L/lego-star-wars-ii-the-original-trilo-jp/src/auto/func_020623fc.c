/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020622fc();                     /* extern */
s32 func_02062620();                         /* extern */
s32 func_0206265c();                         /* extern */
s32 func_02062688();                                /* extern */

s32 func_020623fc(M2C_UNK arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;

    temp_r0_3 = func_02062688();
    if (temp_r0_3 == 0) {
        return temp_r0_3;
    }
    temp_r0_2 = func_0206265c(arg0);
    if (temp_r0_2 == 0) {
        return temp_r0_2;
    }
    temp_r0 = func_02062620(arg0);
    if (temp_r0 == 0) {
        return temp_r0;
    }
    func_020622fc(arg0);
    return temp_r0;
}
