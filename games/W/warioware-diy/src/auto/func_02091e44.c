#include "m2c.h"

s32 func_0209127c();                                /* extern */
M2C_UNK func_02094f6c();      /* extern */
M2C_UNK func_02095540();           /* extern */
extern s32 data_020c7cac;

void func_02091e44(M2C_UNK arg0, s32 arg1, u32 arg2) {
    s32 temp_ip;

    temp_ip = func_0209127c();
    if ((data_020c7cac != -1) && (arg2 > 0x30U)) {
        func_02094f6c(data_020c7cac, arg0, temp_ip + arg1, arg2);
        return;
    }
    func_02095540(arg0, temp_ip + arg1, arg2);
}
