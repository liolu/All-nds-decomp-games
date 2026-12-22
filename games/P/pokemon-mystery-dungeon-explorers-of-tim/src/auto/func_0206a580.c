/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0206939c();                                /* extern */
M2C_UNK func_0206f23c();      /* extern */
M2C_UNK func_0206f3d8();           /* extern */
extern s32 data_020ab6a0;

void func_0206a580(M2C_UNK arg0, s32 arg1, u32 arg2) {
    s32 temp_ip;

    temp_ip = func_0206939c();
    if ((data_020ab6a0 != -1) && (arg2 > 0x1CU)) {
        func_0206f23c(data_020ab6a0, arg0, temp_ip + arg1, arg2);
        return;
    }
    func_0206f3d8(arg0, temp_ip + arg1, arg2);
}
