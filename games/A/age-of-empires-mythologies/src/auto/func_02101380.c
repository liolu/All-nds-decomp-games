/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020ee960();                         /* extern */
s32 func_020ee98c();                             /* extern */
s32 *func_020ee990();                       /* extern */
M2C_UNK func_02100c8c();                 /* extern */

void func_02101380(void *arg0) {
    s32 var_r4;

    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        var_r4 = 0;
        if (func_020ee98c() > 0) {
            do {
                func_02100c8c(arg0, *func_020ee990(M2C_FIELD(arg0, s32 *, 8), var_r4));
                var_r4 += 1;
            } while (var_r4 < func_020ee98c(M2C_FIELD(arg0, s32 *, 8)));
        }
        func_020ee960(M2C_FIELD(arg0, s32 *, 8));
        M2C_FIELD(arg0, s32 *, 8) = 0;
    }
}
