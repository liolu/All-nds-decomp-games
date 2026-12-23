/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0201acd8();                             /* extern */
s32 func_0201ad78();                             /* extern */
M2C_UNK func_0201adec();                    /* extern */
M2C_UNK func_0201adf8();                    /* extern */
extern s32 data_02064be4;

void func_0201abe0(void) {
    if (data_02064be4 == 0) {
        data_02064be4 = 1;
        func_0201adec(0, func_0201acd8(0));
        func_0201adf8(0, func_0201ad78(0));
        func_0201adf8(2, 0);
        func_0201adec(2, 0);
        func_0201adec(3, func_0201acd8(3));
        func_0201adf8(3, func_0201ad78(3));
        func_0201adec(4, func_0201acd8(4));
        func_0201adf8(4, func_0201ad78(4));
        func_0201adec(5, func_0201acd8(5));
        func_0201adf8(5, func_0201ad78(5));
        func_0201adec(6, func_0201acd8(6));
        func_0201adf8(6, func_0201ad78(6));
    }
}
