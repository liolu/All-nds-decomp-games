/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0206cb64();                         /* extern */
s32 func_0206cb90();                             /* extern */
s32 *func_0206cb94();                       /* extern */
M2C_UNK func_0207e4ec();                 /* extern */

void func_0207eb60(void *arg0) {
    s32 var_r4;

    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        var_r4 = 0;
        if (func_0206cb90() > 0) {
            do {
                func_0207e4ec(arg0, *func_0206cb94(M2C_FIELD(arg0, s32 *, 8), var_r4));
                var_r4 += 1;
            } while (var_r4 < func_0206cb90(M2C_FIELD(arg0, s32 *, 8)));
        }
        func_0206cb64(M2C_FIELD(arg0, s32 *, 8));
        M2C_FIELD(arg0, s32 *, 8) = 0;
    }
}
