/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020ee98c();                             /* extern */
s32 *func_020ee990();                       /* extern */
M2C_UNK func_020eeb74();                         /* extern */
M2C_UNK func_02100b48();                 /* extern */
M2C_UNK func_02100bbc();                      /* extern */

void func_02100bf4(void *arg0) {
    s32 temp_r0;
    s32 var_r4;

    temp_r0 = func_020ee98c(M2C_FIELD(arg0, s32 *, 4));
    var_r4  = 0;
    if (temp_r0 > 0) {
        do {
            func_02100b48(arg0, *func_020ee990(M2C_FIELD(arg0, s32 *, 4), var_r4));
            var_r4 += 1;
        } while (var_r4 < temp_r0);
    }
    func_020eeb74(M2C_FIELD(arg0, s32 *, 4));
    func_02100bbc(arg0);
}
