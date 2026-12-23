/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02114e50();                                /* extern */
M2C_UNK func_02114e64();                         /* extern */
s32 func_02120198();                                /* extern */
M2C_UNK func_021201c8();          /* extern */
extern s32 data_02170480;

void func_021202b8(s32 arg0) {
    s32 temp_r4;

    temp_r4 = func_02114e50();
    if (func_02120198() != 0) {
        func_021201c8(data_02170480 + 0xC4, 0, arg0, 0);
    }
    func_02114e64(temp_r4);
}
