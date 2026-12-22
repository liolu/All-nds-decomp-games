#include "m2c.h"

s32 func_02003690();                                /* extern */
M2C_UNK func_02006f6c();      /* extern */
M2C_UNK func_020076c0();           /* extern */
extern s32 data_0207b3c4;

void func_02003f50(M2C_UNK arg0, s32 arg1, u32 arg2) {
    s32 temp_ip;

    temp_ip = func_02003690();
    if ((data_0207b3c4 != -1) && (arg2 > 0x30U)) {
        func_02006f6c(data_0207b3c4, arg0, temp_ip + arg1, arg2);
        return;
    }
    func_020076c0(arg0, temp_ip + arg1, arg2);
}
