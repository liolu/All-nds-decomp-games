/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020ee98c();                             /* extern */
s32 *func_020ee990();                       /* extern */
M2C_UNK func_020fca64();                         /* extern */

void func_020fcc84(void *arg0) {
    s32 var_r4;

    var_r4 = func_020ee98c(M2C_FIELD(arg0, s32 *, 0x10)) - 1;
    if (var_r4 >= 0) {
        do {
            func_020fca64(*func_020ee990(M2C_FIELD(arg0, s32 *, 0x10), var_r4));
            var_r4 -= 1;
        } while (var_r4 >= 0);
    }
}
