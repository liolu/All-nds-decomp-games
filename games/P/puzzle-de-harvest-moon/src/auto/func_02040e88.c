#include "m2c.h"

s32 func_0203ff04();                                /* extern */
M2C_UNK func_020439a0();      /* extern */
M2C_UNK func_02043e0c();           /* extern */
extern s32 data_02067350;

void func_02040e88(M2C_UNK arg0, s32 arg1, u32 arg2) {
    s32 temp_ip;

    temp_ip = func_0203ff04();
    if ((data_02067350 != -1) && (arg2 > 0x30U)) {
        func_020439a0(data_02067350, arg0, temp_ip + arg1, arg2);
        return;
    }
    func_02043e0c(arg0, temp_ip + arg1, arg2);
}
