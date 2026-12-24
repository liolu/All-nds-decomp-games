/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a5d94();                 /* extern */
M2C_UNK func_020af454();                            /* extern */

void func_020bee3c(void *arg0) {
    s32 var_r4;
    void *var_r5;

    func_020af454();
    var_r4 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0xAB4) > 0) {
        var_r5 = arg0 + 0x2A0;
        do {
            func_020a5d94(var_r5, 0);
            var_r4 += 1;
            var_r5 += 0x2C;
        } while (var_r4 < (s32) M2C_FIELD(arg0, s32 *, 0xAB4));
    }
}
