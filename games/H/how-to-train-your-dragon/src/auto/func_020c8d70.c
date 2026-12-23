/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020c8414();                                /* extern */
M2C_UNK func_020cc89c();          /* extern */
M2C_UNK func_020cce08();               /* extern */
extern s32 data_020fc4c8;

void func_020c8d70(s32 arg0, s32 arg1, u32 arg2) {
    s32 temp_r2;

    temp_r2 = func_020c8414();
    if ((data_020fc4c8 != -1) && (arg2 > 0x30U)) {
        func_020cc89c(data_020fc4c8, arg0, temp_r2 + arg1, arg2);
        return;
    }
    func_020cce08(arg0, temp_r2 + arg1, arg2);
}
