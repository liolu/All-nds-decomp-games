/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_0201be14();                  /* extern */
extern M2C_UNK data_021378f0;

M2C_UNK *func_0201be54(s32 arg0) {
    M2C_UNK *var_r4;
    s32 temp_r0;

    var_r4  = &data_021378f0;
    temp_r0 = func_0201be14(&data_021378f0, arg0);
    if (temp_r0 != 0) {
        var_r4 = temp_r0 + 0xC;
    }
    return var_r4;
}
