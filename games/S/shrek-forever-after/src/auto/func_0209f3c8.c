/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0200871c();                         /* extern */
M2C_UNK func_0201f1cc();                         /* extern */
extern s32 data_0213bd24;
extern s32 data_02146e54;

s32 func_0209f3c8(s32 arg0) {
    s32 temp_r1;
    s32 temp_r4;

    temp_r1       = data_02146e54 - 1;
    data_02146e54 = temp_r1;
    if (temp_r1 == 0) {
        temp_r4       = data_0213bd24;
        data_0213bd24 = 0;
        if (temp_r4 != 0) {
            func_0201f1cc(temp_r4);
            func_0200871c(temp_r4);
        }
    }
    return arg0;
}
