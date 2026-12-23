/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0200871c();                         /* extern */
M2C_UNK func_0208d44c();                         /* extern */
extern s32 data_02146930;
extern s32 data_02147048;

s32 func_020ad0c4(s32 arg0) {
    s32 temp_r1;
    s32 temp_r4;

    temp_r1       = data_02147048 - 1;
    data_02147048 = temp_r1;
    if (temp_r1 == 0) {
        temp_r4       = data_02146930;
        data_02146930 = 0;
        if (temp_r4 != 0) {
            func_0208d44c(temp_r4);
            func_0200871c(temp_r4);
        }
    }
    return arg0;
}
