/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02069188();                                /* extern */
M2C_UNK func_0206f2b4();      /* extern */
M2C_UNK func_0206f408();           /* extern */
extern s32 data_020ab6a0;

void func_0206a240(M2C_UNK arg0, s32 arg1, u32 arg2) {
    s32 temp_ip;

    temp_ip = func_02069188();
    if ((data_020ab6a0 != -1) && (arg2 > 0x30U)) {
        func_0206f2b4(data_020ab6a0, arg0, temp_ip + arg1, arg2);
        return;
    }
    func_0206f408(arg0, temp_ip + arg1, arg2);
}
