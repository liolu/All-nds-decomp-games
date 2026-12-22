/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_0205ce5c();                                /* extern */
M2C_UNK func_020618e8();      /* extern */
M2C_UNK func_02061d8c();           /* extern */
extern s32 data_020c0098;

void func_0205dfe8(M2C_UNK arg0, s32 arg1, u32 arg2) {
    s32 temp_ip;

    temp_ip = func_0205ce5c();
    if ((data_020c0098 != -1) && (arg2 > 0x30U)) {
        func_020618e8(data_020c0098, arg0, temp_ip + arg1, arg2);
        return;
    }
    func_02061d8c(arg0, temp_ip + arg1, arg2);
}
