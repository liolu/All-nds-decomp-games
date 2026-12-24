/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020ace88();                 /* extern */
s32 func_ov104_02223920();                          /* extern */

void func_ov104_0222311c(void *arg0) {
    s32 var_r4;
    void *var_r5;

    if (func_ov104_02223920() != 0) {
        var_r4 = 0;
        if ((s32) M2C_FIELD(arg0, s32 *, 0x34) > 0) {
            var_r5 = arg0;
            do {
                func_020ace88(arg0 + 0x1C, M2C_FIELD(var_r5, s32 *, 0x28));
                var_r4 += 1;
                var_r5 += 4;
            } while (var_r4 < (s32) M2C_FIELD(arg0, s32 *, 0x34));
        }
    }
}
