/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0200871c();                         /* extern */
M2C_UNK func_020ca0d8();                         /* extern */
extern s32 data_02146cb4;
extern s32 data_02146d4c;

s32 func_0208cca0(s32 arg0) {
    s32 temp_r1;
    s32 temp_r4;

    temp_r1       = data_02146d4c - 1;
    data_02146d4c = temp_r1;
    if (temp_r1 == 0) {
        temp_r4       = data_02146cb4;
        data_02146cb4 = 0;
        if (temp_r4 != 0) {
            func_020ca0d8(temp_r4);
            func_0200871c(temp_r4);
        }
    }
    return arg0;
}
