/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02044df8();                                /* extern */
M2C_UNK func_02046304();          /* extern */
M2C_UNK func_020467b4();               /* extern */
extern s32 data_02093970;

void func_02045960(s32 arg0, s32 arg1, u32 arg2) {
    s32 temp_r2;

    temp_r2 = func_02044df8();
    if ((data_02093970 != -1) && (arg2 > 0x1CU)) {
        func_02046304(data_02093970, arg0, temp_r2 + arg1, arg2);
        return;
    }
    func_020467b4(arg0, temp_r2 + arg1, arg2);
}
