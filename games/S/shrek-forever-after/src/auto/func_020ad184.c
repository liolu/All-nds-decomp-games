/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0200871c();                         /* extern */
M2C_UNK func_0209ee60();                         /* extern */
extern s32 data_0213bef8;
extern s32 data_0214700c;

s32 func_020ad184(s32 arg0) {
    s32 temp_r1;
    s32 temp_r4;

    temp_r1       = data_0214700c - 1;
    data_0214700c = temp_r1;
    if (temp_r1 == 0) {
        temp_r4       = data_0213bef8;
        data_0213bef8 = 0;
        if (temp_r4 != 0) {
            func_0209ee60(temp_r4);
            func_0200871c(temp_r4);
        }
    }
    return arg0;
}
