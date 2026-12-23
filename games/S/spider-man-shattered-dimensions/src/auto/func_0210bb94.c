/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0210b5dc();                                /* extern */
M2C_UNK func_0210ce88();     /* extern */
M2C_UNK func_0210d474();               /* extern */
extern s32 data_0213c290;

void func_0210bb94(s32 arg0, s32 arg1, u32 arg2) {
    s32 temp_r2;

    temp_r2 = func_0210b5dc();
    if ((data_0213c290 != -1) && (arg2 > 0x30U)) {
        func_0210ce88(data_0213c290, arg0, temp_r2 + arg1, arg2, 1);
        return;
    }
    func_0210d474(arg0, temp_r2 + arg1, arg2);
}
