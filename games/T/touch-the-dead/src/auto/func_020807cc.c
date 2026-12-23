/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02053510();                                /* extern */
s32 func_0208078c();                     /* extern */

s32 func_020807cc(void *arg0) {
    s32 temp_r0;
    s32 temp_r4;
    s32 var_r6;

    var_r6 = 0;
    if (M2C_FIELD(arg0, u8 *, 0xD) == 1) {
        return 0;
    }
    temp_r4 = func_02053510() << 0xC;
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x18);
    if (temp_r0 == 0) {
        var_r6 = func_0208078c(arg0, 0x10AAB);
    } else if (temp_r0 < temp_r4) {
        if ((s32) (temp_r4 - temp_r0) > 0x42AAB) {
            var_r6 = func_0208078c(arg0, 0x10AAB);
        } else {
            var_r6 = func_0208078c(arg0);
        }
    }
    M2C_FIELD(arg0, s32 *, 0x18) = temp_r4;
    return var_r6;
}
