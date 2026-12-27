/* compiler: 1.2/base */
#include "m2c.h"

s32 func_021429b4();                                /* extern */
M2C_UNK func_021458c0();      /* extern */
M2C_UNK func_02145ad4();           /* extern */
extern s32 data_021c25a0;

void func_021434e8(M2C_UNK arg0, s32 arg1, u32 arg2) {
    s32 temp_ip;

    temp_ip = func_021429b4();
    if ((data_021c25a0 != -1) && (arg2 > 0x1CU)) {
        func_021458c0(data_021c25a0, arg0, temp_ip + arg1, arg2);
        return;
    }
    func_02145ad4(arg0, temp_ip + arg1, arg2);
}
