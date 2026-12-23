/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020262e8();                 /* extern */
extern M2C_UNK data_0213c6c0;

void func_02025e74(s32 arg0) {
    s32 var_r5;
    void *temp_r0;

    var_r5 = 0;
    do {
        temp_r0 = (M2C_UNK *) ((s8 *) &data_0213c6c0 + (0x17C * var_r5));
        if (((s32) (M2C_FIELD(temp_r0, s32 *, 0x118) << 0x1F) >> 0x1F) != 0) {
            func_020262e8(temp_r0, arg0);
        }
        var_r5 += 1;
    } while (var_r5 < 4);
}
