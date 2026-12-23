/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0208ce0c();          /* extern */
M2C_UNK func_0208d1f4();                         /* extern */
s32 func_0208d308();                             /* extern */
s32 func_0208d34c();                                /* extern */

s32 func_02085cbc(void *arg0) {
    s32 temp_r4;
    s32 var_r0;

    var_r0 = (s32) (M2C_FIELD(arg0, s32 *, 0x24) << 0x1E) >> 0x1F;
    if (var_r0 != 0) {
        func_0208ce0c(M2C_FIELD(arg0, s32 *, 0x44), 0, 1 << M2C_FIELD(arg0, s32 *, 0x40), 0);
        temp_r4 = func_0208d34c();
        func_0208d1f4(1);
        var_r0 = func_0208d308(temp_r4);
    }
    return var_r0;
}
