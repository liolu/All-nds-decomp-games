/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0206cb90();                             /* extern */
s32 *func_0206cb94();                       /* extern */
M2C_UNK func_0207a2b8();                         /* extern */

void func_0207a4d8(void *arg0) {
    s32 var_r4;

    var_r4 = func_0206cb90(M2C_FIELD(arg0, s32 *, 0x10)) - 1;
    if (var_r4 >= 0) {
        do {
            func_0207a2b8(*func_0206cb94(M2C_FIELD(arg0, s32 *, 0x10), var_r4));
            var_r4 -= 1;
        } while (var_r4 >= 0);
    }
}
