#include "m2c.h"

s32 func_020181dc();                                /* extern */
M2C_UNK func_0201c534();      /* extern */
M2C_UNK func_0201cc88();           /* extern */
extern s32 data_020ce948;

void func_020190e0(M2C_UNK arg0, s32 arg1, u32 arg2) {
    s32 temp_ip;

    temp_ip = func_020181dc();
    if ((data_020ce948 != -1) && (arg2 > 0x30U)) {
        func_0201c534(data_020ce948, arg0, temp_ip + arg1, arg2);
        return;
    }
    func_0201cc88(arg0, temp_ip + arg1, arg2);
}
