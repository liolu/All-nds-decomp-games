#include "m2c.h"

s32 func_0204d308();
M2C_UNK func_02051b3c(s32, M2C_UNK, s32, u32);
M2C_UNK func_02051ec0(M2C_UNK, s32, u32);
extern s32 data_0206de48;

void func_0204e3a0(M2C_UNK arg0, s32 arg1, u32 arg2) {
    s32 temp_ip;

    temp_ip = func_0204d308();
    if ((data_0206de48 != -1) && (arg2 > 0x1CU)) {
        func_02051b3c(data_0206de48, arg0, temp_ip + arg1, arg2);
        return;
    }
    func_02051ec0(arg0, temp_ip + arg1, arg2);
}
