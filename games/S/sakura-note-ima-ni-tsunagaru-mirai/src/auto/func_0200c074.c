#include "m2c.h"

s32 func_0200b0cc();                                /* extern */
M2C_UNK func_0200eda0();      /* extern */
M2C_UNK func_0200f294();           /* extern */
extern s32 data_02092e18;

void func_0200c074(M2C_UNK arg0, s32 arg1, u32 arg2) {
    s32 temp_ip;

    temp_ip = func_0200b0cc();
    if ((data_02092e18 != -1) && (arg2 > 0x30U)) {
        func_0200eda0(data_02092e18, arg0, temp_ip + arg1, arg2);
        return;
    }
    func_0200f294(arg0, temp_ip + arg1, arg2);
}
