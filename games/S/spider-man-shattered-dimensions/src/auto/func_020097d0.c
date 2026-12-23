/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02008440();                            /* extern */
M2C_UNK func_020388c8();                            /* extern */
s32 func_020389dc();                                /* extern */
s32 func_02039178();                             /* extern */
extern s32 data_021580ac;
extern s32 data_02158138;

void func_020097d0(void) {
    s32 temp_r4;

    temp_r4 = func_020389dc();
    if ((func_02039178() == 0) || (data_021580ac = data_02158138, func_020388c8(), (func_02039178(temp_r4) == 0))) {
        func_02008440();
    }
}
