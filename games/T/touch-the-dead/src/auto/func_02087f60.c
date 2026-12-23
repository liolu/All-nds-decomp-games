/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020875ac();                                /* extern */
M2C_UNK func_0208a28c();          /* extern */
M2C_UNK func_0208a4b8();               /* extern */
extern s32 data_020af424;

void func_02087f60(s32 arg0, s32 arg1, u32 arg2) {
    s32 temp_r2;

    temp_r2 = func_020875ac();
    if ((data_020af424 != -1) && (arg2 > 0x1CU)) {
        func_0208a28c(data_020af424, arg0, temp_r2 + arg1, arg2);
        return;
    }
    func_0208a4b8(arg0, temp_r2 + arg1, arg2);
}
