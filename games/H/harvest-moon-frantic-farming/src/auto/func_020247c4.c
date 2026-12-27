#include "m2c.h"

s32 func_02023908();                                /* extern */
M2C_UNK func_0202a69c();      /* extern */
M2C_UNK func_0202aa70();           /* extern */
extern s32 data_020e4284;

void func_020247c4(M2C_UNK arg0, s32 arg1, u32 arg2) {
    s32 temp_ip;

    temp_ip = func_02023908();
    if ((data_020e4284 != -1) && (arg2 > 0x1CU)) {
        func_0202a69c(data_020e4284, arg0, temp_ip + arg1, arg2);
        return;
    }
    func_0202aa70(arg0, temp_ip + arg1, arg2);
}
