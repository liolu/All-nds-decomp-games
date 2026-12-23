/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0206cae4();                 /* extern */
M2C_UNK func_0206d7ec();                      /* extern */

void func_0206cb64(void *arg0) {
    s32 var_r4;

    var_r4 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0) > 0) {
        do {
            func_0206cae4(arg0, var_r4);
            var_r4 += 1;
        } while (var_r4 < (s32) M2C_FIELD(arg0, s32 *, 0));
    }
    func_0206d7ec(M2C_FIELD(arg0, void **, 0x14));
    func_0206d7ec(arg0);
}
