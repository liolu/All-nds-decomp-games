/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

s32 func_02004a38();                                /* extern */
M2C_UNK func_02005e44();          /* extern */
M2C_UNK func_02006190();               /* extern */
extern s32 data_020cfc5c;

void func_0200550c(s32 arg0, s32 arg1, u32 arg2) {
    s32 temp_r2;

    temp_r2 = func_02004a38();
    if ((data_020cfc5c != -1) && (arg2 > 0x30U)) {
        func_02005e44(data_020cfc5c, arg0, temp_r2 + arg1, arg2);
        return;
    }
    func_02006190(arg0, temp_r2 + arg1, arg2);
}
