#include "m2c.h"

s32 func_020910dc();                                /* extern */
M2C_UNK func_0209505c();      /* extern */
M2C_UNK func_020954f0();           /* extern */
extern s32 data_020c7cac;

void func_02091c64(M2C_UNK arg0, s32 arg1, u32 arg2) {
    s32 temp_ip;

    temp_ip = func_020910dc();
    if ((data_020c7cac != -1) && (arg2 > 0x1CU)) {
        func_0209505c(data_020c7cac, arg0, temp_ip + arg1, arg2);
        return;
    }
    func_020954f0(arg0, temp_ip + arg1, arg2);
}
