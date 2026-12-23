/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02036054(); /* extern */
s32 func_02036214();                             /* extern */
s32 func_02036264();                        /* extern */
extern M2C_UNK data_021295c4;
extern M2C_UNK func_02035b88;

void func_02035e6c(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r6;

    temp_r6 = func_02036264(arg1, arg2);
    func_02036054(arg0, arg1, temp_r6, func_02036214(arg1), &func_02035b88, &data_021295c4);
}
