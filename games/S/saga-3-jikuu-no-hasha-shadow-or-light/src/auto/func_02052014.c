/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02029d04();                         /* extern */
extern M2C_UNK data_02146f28;

void func_02052014(void) {
    s32 temp_r4;
    s32 var_r5;

    if (M2C_FIELD(&data_02146f28, s32 *, 0x14) != 0) {
        var_r5  = 0;
        temp_r4 = M2C_FIELD(&data_02146f28, s32 *, 0x14) + 8;
        do {
            func_02029d04(temp_r4 + (var_r5 * 0x43C));
            var_r5 += 1;
        } while (var_r5 < 2);
    }
}
