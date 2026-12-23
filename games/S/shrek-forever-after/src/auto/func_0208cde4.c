/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0200871c();                         /* extern */
M2C_UNK func_0209f554();                         /* extern */
extern s32 data_02146d44;
extern s32 data_02146d54;

s32 func_0208cde4(s32 arg0) {
    s32 temp_r1;
    s32 temp_r4;

    temp_r1       = data_02146d44 - 1;
    data_02146d44 = temp_r1;
    if (temp_r1 == 0) {
        temp_r4       = data_02146d54;
        data_02146d54 = 0;
        if (temp_r4 != 0) {
            func_0209f554(temp_r4);
            func_0200871c(temp_r4);
        }
    }
    return arg0;
}
