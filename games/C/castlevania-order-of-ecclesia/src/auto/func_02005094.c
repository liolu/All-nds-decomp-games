#include "m2c.h"

s32 func_0200405c();                                /* extern */
M2C_UNK func_020082b8();      /* extern */
M2C_UNK func_02008a8c();           /* extern */
extern s32 data_020d8004;

void func_02005094(M2C_UNK arg0, s32 arg1, u32 arg2) {
    s32 temp_ip;

    temp_ip = func_0200405c();
    if ((data_020d8004 != -1) && (arg2 > 0x30U)) {
        func_020082b8(data_020d8004, arg0, temp_ip + arg1, arg2);
        return;
    }
    func_02008a8c(arg0, temp_ip + arg1, arg2);
}
