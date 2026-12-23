/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_020a291c();  /* extern */
extern M2C_UNK data_020d9a2c;
extern M2C_UNK data_020dd530;

void func_02053e84(s32 *arg0, void *arg1) {
    s32 var_r0;

    var_r0 = M2C_FIELD(M2C_FIELD(arg1, void **, 8), s32 *, 0x34);
    if (var_r0 != 0) {
        var_r0 -= 4;
    }
    if (var_r0 != 0) {
        var_r0 = func_020a291c(var_r0, &data_020d9a2c, &data_020dd530, -1);
    }
    *arg0 = var_r0;
}
