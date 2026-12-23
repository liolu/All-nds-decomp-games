/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0202dbec();               /* extern */
s32 func_020a6ee4();                             /* extern */
s32 func_020a6ee8();                             /* extern */
s32 func_020aa4c8();                        /* extern */
s32 func_020b9600();             /* extern */
extern s32 data_02148910;
extern M2C_UNK data_02148b20;

s32 func_0206dd5c(s32 arg0, void **arg1) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r5 = *M2C_FIELD(*arg1, s32 * (**) (void **, s32), 0x10)(arg1, 1);
    temp_r4 = func_020aa4c8(func_020a6ee4(data_02148910), 1);
    if ((func_020a6ee8(data_02148910) == 2) && (func_020b9600(&data_02148b20, temp_r5, 1) == 1)) {
        func_0202dbec(temp_r4, 0x2AB4, 3);
        func_0202dbec(temp_r4, 0x2AB4, 4);
        return 1;
    }
    return 0;
}
