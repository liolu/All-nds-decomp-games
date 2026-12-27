/* compiler: 1.2/base */
#include "m2c.h"

s32 func_0214069c();                                /* extern */
M2C_UNK func_02143b2c();      /* extern */
M2C_UNK func_02143c80();           /* extern */
extern s32 data_021c09a0;

void func_02141054(M2C_UNK arg0, s32 arg1, u32 arg2) {
    s32 temp_ip;

    temp_ip = func_0214069c();
    if ((data_021c09a0 != -1) && (arg2 > 0x30U)) {
        func_02143b2c(data_021c09a0, arg0, temp_ip + arg1, arg2);
        return;
    }
    func_02143c80(arg0, temp_ip + arg1, arg2);
}
