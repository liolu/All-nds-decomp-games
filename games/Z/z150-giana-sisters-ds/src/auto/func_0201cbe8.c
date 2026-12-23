/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02018de0();     /* extern */
M2C_UNK func_020193cc();               /* extern */
s32 func_0201c614();                                /* extern */
extern s32 data_0205dc30;

void func_0201cbe8(s32 arg0, s32 arg1, u32 arg2) {
    s32 temp_r2;

    temp_r2 = func_0201c614();
    if ((data_0205dc30 != -1) && (arg2 > 0x30U)) {
        func_02018de0(data_0205dc30, arg0, temp_r2 + arg1, arg2, 1);
        return;
    }
    func_020193cc(arg0, temp_r2 + arg1, arg2);
}
