/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0206cb90();                             /* extern */
s32 *func_0206cb94();                       /* extern */
M2C_UNK func_0206cd78();                         /* extern */
M2C_UNK func_0207e3a8();                 /* extern */
M2C_UNK func_0207e41c();                      /* extern */

void func_0207e454(void *arg0) {
    s32 temp_r0;
    s32 var_r4;

    temp_r0 = func_0206cb90(M2C_FIELD(arg0, s32 *, 4));
    var_r4  = 0;
    if (temp_r0 > 0) {
        do {
            func_0207e3a8(arg0, *func_0206cb94(M2C_FIELD(arg0, s32 *, 4), var_r4));
            var_r4 += 1;
        } while (var_r4 < temp_r0);
    }
    func_0206cd78(M2C_FIELD(arg0, s32 *, 4));
    func_0207e41c(arg0);
}
