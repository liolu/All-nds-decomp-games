/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0200871c();                         /* extern */
M2C_UNK func_ov000_02151090();                   /* extern */
extern s32 data_02146934;
extern s32 data_02147000;

s32 func_020a3688(s32 arg0) {
    s32 temp_r1;
    s32 temp_r4;

    temp_r1       = data_02147000 - 1;
    data_02147000 = temp_r1;
    if (temp_r1 == 0) {
        temp_r4       = data_02146934;
        data_02146934 = 0;
        if (temp_r4 != 0) {
            func_ov000_02151090(temp_r4);
            func_0200871c(temp_r4);
        }
    }
    return arg0;
}
