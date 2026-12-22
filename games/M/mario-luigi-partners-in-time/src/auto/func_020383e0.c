/* compiler: 1.2/base */
#include "m2c.h"

s32 func_020368dc();                                /* extern */
M2C_UNK func_0203b500();      /* extern */
M2C_UNK func_0203b784();           /* extern */
extern s32 data_02059d78;

void func_020383e0(M2C_UNK arg0, s32 arg1, u32 arg2) {
    s32 temp_ip;

    temp_ip = func_020368dc();
    if ((data_02059d78 != -1) && (arg2 > 0x1CU)) {
        func_0203b500(data_02059d78, arg0, temp_ip + arg1, arg2);
        return;
    }
    func_0203b784(arg0, temp_ip + arg1, arg2);
}
