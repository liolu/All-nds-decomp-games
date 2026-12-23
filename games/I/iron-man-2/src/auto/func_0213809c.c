/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0215ec4c();  /* extern */
extern M2C_UNK data_0219de50;
extern M2C_UNK data_0219df68;

void func_0213809c(s32 *arg0, void *arg1) {
    s32 var_r0;

    var_r0 = M2C_FIELD(arg1, s32 *, 0x18);
    if (var_r0 != 0) {
        var_r0 = func_0215ec4c(var_r0, &data_0219df68, &data_0219de50, -1);
    }
    *arg0 = var_r0;
}
