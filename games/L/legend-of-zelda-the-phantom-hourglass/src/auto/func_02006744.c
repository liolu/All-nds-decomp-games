#include "m2c.h"

s32 func_02005104();                                /* extern */
M2C_UNK func_0200729c();      /* extern */
M2C_UNK func_02007908();           /* extern */
extern s32 data_027e0000;

void func_02006744(M2C_UNK arg0, s32 arg1, u32 arg2) {
    s32 temp_ip;

    temp_ip = func_02005104();
    if ((data_027e0000 != -1) && (arg2 > 0x30U)) {
        func_0200729c(data_027e0000, arg0, temp_ip + arg1, arg2);
        return;
    }
    func_02007908(arg0, temp_ip + arg1, arg2);
}
