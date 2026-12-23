/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0200871c();                         /* extern */
M2C_UNK func_ov000_0214f830();                   /* extern */
extern s32 data_02146910;
extern s32 data_02146ff4;

s32 func_020a39cc(s32 arg0) {
    s32 temp_r1;
    s32 temp_r4;

    temp_r1       = data_02146ff4 - 1;
    data_02146ff4 = temp_r1;
    if (temp_r1 == 0) {
        temp_r4       = data_02146910;
        data_02146910 = 0;
        if (temp_r4 != 0) {
            func_ov000_0214f830(temp_r4);
            func_0200871c(temp_r4);
        }
    }
    return arg0;
}
