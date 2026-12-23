/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0200871c();                         /* extern */
extern s32 data_021469d0;
extern s32 data_0214702c;

s32 func_020a44ac(s32 arg0) {
    s32 temp_r0;
    s32 temp_r1;

    temp_r1       = data_0214702c - 1;
    data_0214702c = temp_r1;
    if (temp_r1 == 0) {
        temp_r0       = data_021469d0;
        data_021469d0 = 0;
        func_0200871c(temp_r0);
    }
    return arg0;
}
