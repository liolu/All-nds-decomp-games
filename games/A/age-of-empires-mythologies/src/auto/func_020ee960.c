/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020ee8e0();                 /* extern */
M2C_UNK func_020ef76c();                      /* extern */

void func_020ee960(void *arg0) {
    s32 var_r4;

    var_r4 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0) > 0) {
        do {
            func_020ee8e0(arg0, var_r4);
            var_r4 += 1;
        } while (var_r4 < (s32) M2C_FIELD(arg0, s32 *, 0));
    }
    func_020ef76c(M2C_FIELD(arg0, void **, 0x14));
    func_020ef76c(arg0);
}
