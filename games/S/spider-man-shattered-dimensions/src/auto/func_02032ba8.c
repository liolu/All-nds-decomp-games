/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02033044();                 /* extern */
extern M2C_UNK data_021612dc;

void func_02032ba8(s32 arg0) {
    s32 var_r5;
    void *temp_r0;

    var_r5 = 0;
    do {
        temp_r0 = (M2C_UNK *) ((s8 *) &data_021612dc + (0x17C * var_r5));
        if (((s32) (M2C_FIELD(temp_r0, s32 *, 0x118) << 0x1F) >> 0x1F) != 0) {
            func_02033044(temp_r0, arg0);
        }
        var_r5 += 1;
    } while (var_r5 < 4);
}
