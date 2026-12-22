#include "m2c.h"

s32 func_02003888();                                /* extern */
M2C_UNK func_02007a04();      /* extern */
M2C_UNK func_02007e70();           /* extern */
extern s32 data_020f5204;

void func_0200460c(M2C_UNK arg0, s32 arg1, u32 arg2) {
    s32 temp_ip;

    temp_ip = func_02003888();
    if ((data_020f5204 != -1) && (arg2 > 0x30U)) {
        func_02007a04(data_020f5204, arg0, temp_ip + arg1, arg2);
        return;
    }
    func_02007e70(arg0, temp_ip + arg1, arg2);
}
