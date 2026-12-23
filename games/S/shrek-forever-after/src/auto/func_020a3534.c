/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0200871c();                         /* extern */
M2C_UNK func_0209ee60();                         /* extern */
extern s32 data_0213bef8;
extern s32 data_0214700c;

s32 *func_020a3534(s32 *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;

    data_0214700c -= 1;
    if (*arg0 != 0) {
        temp_r5       = data_0213bef8;
        data_0213bef8 = 0;
        if (temp_r5 != 0) {
            func_0209ee60(temp_r5);
            func_0200871c(temp_r5);
        }
        data_0213bef8 = *arg0;
    }
    if (data_0214700c == 0) {
        temp_r5_2     = data_0213bef8;
        data_0213bef8 = 0;
        if (temp_r5_2 != 0) {
            func_0209ee60(temp_r5_2);
            func_0200871c(temp_r5_2);
        }
    }
    return arg0;
}
