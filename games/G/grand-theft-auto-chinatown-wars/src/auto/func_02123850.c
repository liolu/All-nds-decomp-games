/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02110b90();                             /* extern */
s32 *func_02110b94();                       /* extern */
M2C_UNK func_02110d78();                         /* extern */
M2C_UNK func_021237a4();                 /* extern */
M2C_UNK func_02123818();                      /* extern */

void func_02123850(void *arg0) {
    s32 temp_r0;
    s32 var_r4;

    temp_r0 = func_02110b90(M2C_FIELD(arg0, s32 *, 4));
    var_r4  = 0;
    if (temp_r0 > 0) {
        do {
            func_021237a4(arg0, *func_02110b94(M2C_FIELD(arg0, s32 *, 4), var_r4));
            var_r4 += 1;
        } while (var_r4 < temp_r0);
    }
    func_02110d78(M2C_FIELD(arg0, s32 *, 4));
    func_02123818(arg0);
}
