/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0200871c();                         /* extern */
extern s32 data_02146a54;
extern s32 data_02147014;

s32 func_020a37b4(s32 arg0) {
    s32 temp_r0;
    s32 temp_r1;

    temp_r1       = data_02147014 - 1;
    data_02147014 = temp_r1;
    if (temp_r1 == 0) {
        temp_r0       = data_02146a54;
        data_02146a54 = 0;
        func_0200871c(temp_r0);
    }
    return arg0;
}
