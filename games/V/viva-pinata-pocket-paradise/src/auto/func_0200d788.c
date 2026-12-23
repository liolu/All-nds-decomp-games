/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02075dc8();            /* extern */
s32 func_0207ca70();                        /* extern */
extern s32 data_020ba4ec;

void func_0200d788(void *arg0) {
    s32 temp_r0;
    s32 var_r4;
    s32 var_r5;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x1C);
    if ((temp_r0 != 0x2E) && (temp_r0 != 8)) {
        var_r5 = 0;
        do {
            if (data_020ba4ec != var_r5) {
                var_r4 = 0;
                do {
                    func_02075dc8(arg0, func_0207ca70(var_r4, var_r5), 0);
                    var_r4 += 1;
                } while (var_r4 < 5);
            }
            var_r5 += 1;
        } while (var_r5 < 9);
    }
}
