/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0201931c();                    /* extern */
s32 func_020958f4();                        /* extern */
s32 func_020a291c();  /* extern */
extern M2C_UNK data_020dad4c;
extern M2C_UNK data_020dae78;

void func_02077a44(void *arg0, s32 arg1) {
    s32 var_r0;
    s32 var_r0_2;

    var_r0 = M2C_FIELD(arg0, s32 *, 0x20);
    if (var_r0 != 0) {
        var_r0 -= 4;
    }
    var_r0_2 = func_020958f4(var_r0 + 8, 0x57484154);
    if (var_r0_2 != 0) {
        var_r0_2 = func_020a291c(var_r0_2, &data_020dad4c, &data_020dae78, -1);
    }
    func_0201931c(var_r0_2, arg1);
}
