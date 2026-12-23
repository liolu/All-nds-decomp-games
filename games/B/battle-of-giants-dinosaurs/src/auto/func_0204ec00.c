/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0203ffe0();                                /* extern */
M2C_UNK func_0203fff4();                         /* extern */
s32 func_0204111c();              /* extern */
M2C_UNK func_0204eb68();                 /* extern */

s32 func_0204ec00(void *arg0) {
    s32 temp_r4;
    s32 var_r0;

    var_r0 = (s32) (M2C_FIELD(arg0, s32 *, 0x24) << 0x1E) >> 0x1F;
    if (var_r0 != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x38) != 0) {
            do {
                temp_r4 = func_0203ffe0();
                func_0204eb68(arg0, 1);
                func_0203fff4(temp_r4);
            } while (M2C_FIELD(arg0, s32 *, 0x38) != 0);
        }
        var_r0 = func_0204111c(M2C_FIELD(arg0, s32 *, 0x44), 0, 1 << M2C_FIELD(arg0, s32 *, 0x40), 0);
    }
    return var_r0;
}
