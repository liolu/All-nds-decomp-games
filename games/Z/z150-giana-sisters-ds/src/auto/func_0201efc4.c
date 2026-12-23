/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0201ef84();                  /* extern */
extern M2C_UNK data_02064d68;

M2C_UNK *func_0201efc4(s32 arg0) {
    M2C_UNK *var_r4;
    s32 temp_r0;

    var_r4  = &data_02064d68;
    temp_r0 = func_0201ef84(&data_02064d68, arg0);
    if (temp_r0 != 0) {
        var_r4 = temp_r0 + 0xC;
    }
    return var_r4;
}
