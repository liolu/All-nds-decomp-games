/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0210ece4();                             /* extern */
s32 func_0210ed84();                             /* extern */
M2C_UNK func_0210edf8();                    /* extern */
M2C_UNK func_0210ee04();                    /* extern */
extern s32 data_02165264;

void func_0210ebec(void) {
    if (data_02165264 == 0) {
        data_02165264 = 1;
        func_0210edf8(0, func_0210ece4(0));
        func_0210ee04(0, func_0210ed84(0));
        func_0210ee04(2, 0);
        func_0210edf8(2, 0);
        func_0210edf8(3, func_0210ece4(3));
        func_0210ee04(3, func_0210ed84(3));
        func_0210edf8(4, func_0210ece4(4));
        func_0210ee04(4, func_0210ed84(4));
        func_0210edf8(5, func_0210ece4(5));
        func_0210ee04(5, func_0210ed84(5));
        func_0210edf8(6, func_0210ece4(6));
        func_0210ee04(6, func_0210ed84(6));
    }
}
