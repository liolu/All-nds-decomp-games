/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

s32 func_02004cc4();                                /* extern */
M2C_UNK func_02005de8();          /* extern */
M2C_UNK func_02006160();               /* extern */
extern s32 data_020cfc5c;

void func_0200572c(s32 arg0, s32 arg1, u32 arg2) {
    s32 temp_r2;

    temp_r2 = func_02004cc4();
    if ((data_020cfc5c != -1) && (arg2 > 0x1CU)) {
        func_02005de8(data_020cfc5c, arg0, temp_r2 + arg1, arg2);
        return;
    }
    func_02006160(arg0, temp_r2 + arg1, arg2);
}
