#include "m2c.h"

s32 func_02003f10();                                /* extern */
M2C_UNK func_020083a8();      /* extern */
M2C_UNK func_02008a3c();           /* extern */
extern s32 data_020d8004;

void func_02004f14(M2C_UNK arg0, s32 arg1, u32 arg2) {
    s32 temp_ip;

    temp_ip = func_02003f10();
    if ((data_020d8004 != -1) && (arg2 > 0x1CU)) {
        func_020083a8(data_020d8004, arg0, temp_ip + arg1, arg2);
        return;
    }
    func_02008a3c(arg0, temp_ip + arg1, arg2);
}
