/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020876f8();                                /* extern */
M2C_UNK func_0208a23c();          /* extern */
M2C_UNK func_0208a4e8();               /* extern */
extern s32 data_020af424;

void func_02088104(s32 arg0, s32 arg1, u32 arg2) {
    s32 temp_r2;

    temp_r2 = func_020876f8();
    if ((data_020af424 != -1) && (arg2 > 0x30U)) {
        func_0208a23c(data_020af424, arg0, temp_r2 + arg1, arg2);
        return;
    }
    func_0208a4e8(arg0, temp_r2 + arg1, arg2);
}
