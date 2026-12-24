/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02110b64();                         /* extern */
s32 func_02110b90();                             /* extern */
s32 *func_02110b94();                       /* extern */
M2C_UNK func_021238e8();                 /* extern */

void func_02123fdc(void *arg0) {
    s32 var_r4;

    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        var_r4 = 0;
        if (func_02110b90() > 0) {
            do {
                func_021238e8(arg0, *func_02110b94(M2C_FIELD(arg0, s32 *, 8), var_r4));
                var_r4 += 1;
            } while (var_r4 < func_02110b90(M2C_FIELD(arg0, s32 *, 8)));
        }
        func_02110b64(M2C_FIELD(arg0, s32 *, 8));
        M2C_FIELD(arg0, s32 *, 8) = 0;
    }
}
