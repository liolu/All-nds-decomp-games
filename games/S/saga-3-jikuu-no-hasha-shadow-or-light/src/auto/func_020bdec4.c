/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_01ffa1e4();                            /* extern */
extern u8 data_02150320;

s32 func_020bdec4(s32 arg0) {
    s32 var_r4;
    void *temp_r5;

    if (data_02150320 != 0) {
        var_r4 = 0;
        do {
            temp_r5 = arg0 + 4 + (0x28 * var_r4);
            if (M2C_FIELD(temp_r5, s32 *, 0x10) != 0) {
                func_01ffa1e4();
                M2C_FIELD(temp_r5, s32 *, 0x10) = 0;
            }
            if (M2C_FIELD(temp_r5, s32 *, 4) != 0) {
                func_01ffa1e4();
                M2C_FIELD(temp_r5, s32 *, 4) = 0;
            }
            var_r4 += 1;
        } while (var_r4 < 6);
        data_02150320 = 0;
        return 1;
    }
    return 0;
}
