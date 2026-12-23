/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02018e48();     /* extern */
M2C_UNK func_0201939c();               /* extern */
s32 func_0201c460();                                /* extern */
extern s32 data_0205dc30;

void func_0201ca50(s32 arg0, s32 arg1, u32 arg2) {
    s32 temp_r2;

    temp_r2 = func_0201c460();
    if ((data_0205dc30 != -1) && (arg2 > 0x1CU)) {
        func_02018e48(data_0205dc30, arg0, temp_r2 + arg1, arg2, 1);
        return;
    }
    func_0201939c(arg0, temp_r2 + arg1, arg2);
}
