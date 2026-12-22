/* compiler: 1.2/base */
#include "m2c.h"

s32 func_0203661c();                                /* extern */
M2C_UNK func_0203b578();      /* extern */
M2C_UNK func_0203b7b4();           /* extern */
extern s32 data_02059d78;

void func_020380a0(M2C_UNK arg0, s32 arg1, u32 arg2) {
    s32 temp_ip;

    temp_ip = func_0203661c();
    if ((data_02059d78 != -1) && (arg2 > 0x30U)) {
        func_0203b578(data_02059d78, arg0, temp_ip + arg1, arg2);
        return;
    }
    func_0203b7b4(arg0, temp_ip + arg1, arg2);
}
