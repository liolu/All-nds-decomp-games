/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02083540();                            /* extern */
extern M2C_UNK data_020afea4;
extern M2C_UNK data_020afec8;

void *func_02036e8c(void *arg0) {
    s32 *temp_r0;
    s32 var_r2;
    void *var_r3;

    func_02083540();
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020afea4;
    M2C_FIELD(arg0, M2C_UNK **, 0x54) = &data_020afec8;
    M2C_FIELD(arg0, s32 *, 0xC8)      = -1;
    var_r2                            = 0;
    var_r3                            = arg0;
    do {
        temp_r0 = var_r3 + 0xF8;
        var_r2 += 1;
        var_r3 += 4;
        *temp_r0 = -1;
    } while (var_r2 < 3);
    M2C_FIELD(arg0, s32 *, 0x108) = 0;
    return arg0;
}
