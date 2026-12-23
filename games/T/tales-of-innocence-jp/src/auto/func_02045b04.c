/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0204502c();                                /* extern */
M2C_UNK func_020462b4();          /* extern */
M2C_UNK func_02046804();               /* extern */
extern s32 data_02093970;

void func_02045b04(s32 arg0, s32 arg1, u32 arg2) {
    s32 temp_r2;

    temp_r2 = func_0204502c();
    if ((data_02093970 != -1) && (arg2 > 0x30U)) {
        func_020462b4(data_02093970, arg0, temp_r2 + arg1, arg2);
        return;
    }
    func_02046804(arg0, temp_r2 + arg1, arg2);
}
