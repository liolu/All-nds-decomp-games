/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02004d48();                         /* extern */
M2C_UNK func_02008000();                         /* extern */
extern s32 data_020e4bc0;
extern s32 data_020f1374;

s32 func_0204d800(s32 arg0) {
    s32 temp_r1;
    s32 temp_r4;

    temp_r1       = data_020f1374 - 1;
    data_020f1374 = temp_r1;
    if (temp_r1 == 0) {
        temp_r4       = data_020e4bc0;
        data_020e4bc0 = 0;
        if (temp_r4 != 0) {
            func_02004d48(temp_r4);
            func_02008000(temp_r4);
        }
    }
    return arg0;
}
