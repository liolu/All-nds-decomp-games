#include "m2c.h"

s32 func_0204d4f8();
M2C_UNK func_02051acc(s32, M2C_UNK, s32, u32);
M2C_UNK func_02051ef0(M2C_UNK, s32, u32);
extern s32 data_0206de48;

void func_0204e640(M2C_UNK arg0, s32 arg1, u32 arg2) {
    s32 temp_ip;

    temp_ip = func_0204d4f8();
    if ((data_0206de48 != -1) && (arg2 > 0x30U)) {
        func_02051acc(data_0206de48, arg0, temp_ip + arg1, arg2);
        return;
    }
    func_02051ef0(arg0, temp_ip + arg1, arg2);
}
