/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02008000();                         /* extern */
M2C_UNK func_02009c30();                         /* extern */
M2C_UNK func_02009c48();                         /* extern */
M2C_UNK func_02042bd8();                         /* extern */
extern s32 data_020e6ea0;
extern s32 data_020e6ea4;

s32 func_02009c60(s32 arg0) {
    s32 temp_r1;
    s32 temp_r5;

    temp_r1       = data_020e6ea0 - 1;
    data_020e6ea0 = temp_r1;
    if (temp_r1 == 0) {
        temp_r5       = data_020e6ea4;
        data_020e6ea4 = 0;
        if (temp_r5 != 0) {
            func_02009c30(temp_r5 + 0x158);
            func_02009c48(temp_r5 + 0x148);
            func_02042bd8(temp_r5);
            func_02008000(temp_r5);
        }
    }
    return arg0;
}
