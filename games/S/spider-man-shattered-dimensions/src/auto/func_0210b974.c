/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0210b384();                                /* extern */
M2C_UNK func_0210cef0();     /* extern */
M2C_UNK func_0210d444();               /* extern */
extern s32 data_0213c290;

void func_0210b974(s32 arg0, s32 arg1, u32 arg2) {
    s32 temp_r2;

    temp_r2 = func_0210b384();
    if ((data_0213c290 != -1) && (arg2 > 0x1CU)) {
        func_0210cef0(data_0213c290, arg0, temp_r2 + arg1, arg2, 1);
        return;
    }
    func_0210d444(arg0, temp_r2 + arg1, arg2);
}
