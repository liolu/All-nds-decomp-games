/* compiler: 2.0/base */
#include "m2c.h"

s32 func_020cac1c();                                /* extern */
M2C_UNK func_020cee50();      /* extern */
M2C_UNK func_020cf3f8();           /* extern */
extern s32 data_02101a10;

void func_020cbd5c(M2C_UNK arg0, s32 arg1, u32 arg2) {
    s32 temp_ip;

    temp_ip = func_020cac1c();
    if ((data_02101a10 != -1) && (arg2 > 0x1CU)) {
        func_020cee50(data_02101a10, arg0, temp_ip + arg1, arg2);
        return;
    }
    func_020cf3f8(arg0, temp_ip + arg1, arg2);
}
