/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0200871c();                         /* extern */
M2C_UNK func_020cbc14();                         /* extern */
extern s32 data_021475f0;
extern s32 data_021475f4;

s32 func_020ccadc(s32 arg0) {
    s32 temp_r1;
    s32 temp_r4;

    temp_r1       = data_021475f0 - 1;
    data_021475f0 = temp_r1;
    if (temp_r1 == 0) {
        temp_r4       = data_021475f4;
        data_021475f4 = 0;
        if (temp_r4 != 0) {
            func_020cbc14(temp_r4);
            func_0200871c(temp_r4);
        }
    }
    return arg0;
}
