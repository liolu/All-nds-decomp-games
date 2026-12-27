#include "m2c.h"

s32 func_02014710();                                /* extern */
M2C_UNK func_02018134();      /* extern */
M2C_UNK func_020188b0();           /* extern */
extern s32 data_020bb828;

void func_020154ec(M2C_UNK arg0, s32 arg1, u32 arg2) {
    s32 temp_ip;

    temp_ip = func_02014710();
    if ((data_020bb828 != -1) && (arg2 > 0x30U)) {
        func_02018134(data_020bb828, arg0, temp_ip + arg1, arg2);
        return;
    }
    func_020188b0(arg0, temp_ip + arg1, arg2);
}
