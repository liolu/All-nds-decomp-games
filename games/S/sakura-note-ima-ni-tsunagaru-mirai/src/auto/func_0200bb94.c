#include "m2c.h"

s32 func_0200ad30();                                /* extern */
M2C_UNK func_0200ee10();      /* extern */
M2C_UNK func_0200f244();           /* extern */
extern s32 data_02092e18;

void func_0200bb94(M2C_UNK arg0, s32 arg1, u32 arg2) {
    s32 temp_ip;

    temp_ip = func_0200ad30();
    if ((data_02092e18 != -1) && (arg2 > 0x1CU)) {
        func_0200ee10(data_02092e18, arg0, temp_ip + arg1, arg2);
        return;
    }
    func_0200f244(arg0, temp_ip + arg1, arg2);
}
