/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02007674();                            /* extern */
M2C_UNK func_02034250();                            /* extern */
s32 func_020342c0();                                /* extern */
s32 func_02035434();                             /* extern */
extern s32 data_020e6c48;
extern s32 data_020e6cd4;

void func_0200825c(void) {
    s32 temp_r4;

    temp_r4 = func_020342c0();
    if ((func_02035434() == 0) || (data_020e6c48 = data_020e6cd4, func_02034250(), (func_02035434(temp_r4) == 0))) {
        func_02007674();
    }
}
