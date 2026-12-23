/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 *func_02020850();         /* extern */
s32 func_020a4928();                             /* extern */
extern M2C_UNK data_02133840;

s32 func_020a4e9c(void *arg0) {
    s32 var_r0;

    if (M2C_FIELD(arg0, s32 *, 0x3C) != 0) {
        var_r0 = *func_02020850(arg0 + 0x3C, &data_02133840, M2C_FIELD(arg0, s32 *, 0x24));
        if (var_r0 != 0) {
            var_r0 -= 4;
        }
        return func_020a4928(var_r0);
    }
    return 0x57;
}
