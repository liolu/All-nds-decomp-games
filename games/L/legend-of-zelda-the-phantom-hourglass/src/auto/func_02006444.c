#include "m2c.h"

s32 func_02004e6c();                                /* extern */
M2C_UNK func_0200730c();      /* extern */
M2C_UNK func_020078d8();           /* extern */
extern s32 data_027e0000;

void func_02006444(M2C_UNK arg0, s32 arg1, u32 arg2) {
    s32 temp_ip;

    temp_ip = func_02004e6c();
    if ((data_027e0000 != -1) && (arg2 > 0x1CU)) {
        func_0200730c(data_027e0000, arg0, temp_ip + arg1, arg2);
        return;
    }
    func_020078d8(arg0, temp_ip + arg1, arg2);
}
