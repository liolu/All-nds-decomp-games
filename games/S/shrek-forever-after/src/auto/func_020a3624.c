/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0200871c();                         /* extern */
M2C_UNK func_020bfe48();                         /* extern */
extern s32 data_0214690c;
extern s32 data_02146ff0;

s32 func_020a3624(s32 arg0) {
    s32 temp_r1;
    s32 temp_r4;

    temp_r1       = data_02146ff0 - 1;
    data_02146ff0 = temp_r1;
    if (temp_r1 == 0) {
        temp_r4       = data_0214690c;
        data_0214690c = 0;
        if (temp_r4 != 0) {
            func_020bfe48(temp_r4);
            func_0200871c(temp_r4);
        }
    }
    return arg0;
}
