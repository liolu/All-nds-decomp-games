#include "m2c.h"

s32 func_02017e94();                                /* extern */
M2C_UNK func_0201c5a4();      /* extern */
M2C_UNK func_0201cc38();           /* extern */
extern s32 data_020ce948;

void func_02018cc0(M2C_UNK arg0, s32 arg1, u32 arg2) {
    s32 temp_ip;

    temp_ip = func_02017e94();
    if ((data_020ce948 != -1) && (arg2 > 0x1CU)) {
        func_0201c5a4(data_020ce948, arg0, temp_ip + arg1, arg2);
        return;
    }
    func_0201cc38(arg0, temp_ip + arg1, arg2);
}
