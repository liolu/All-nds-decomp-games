#include "m2c.h"

s32 func_020bd640();                                /* extern */
M2C_UNK func_020c3a74();      /* extern */
M2C_UNK func_020c3f88();           /* extern */
extern s32 data_02150b28;

void func_020be3e8(M2C_UNK arg0, s32 arg1, u32 arg2) {
    s32 temp_ip;

    temp_ip = func_020bd640();
    if ((data_02150b28 != -1) && (arg2 > 0x30U)) {
        func_020c3a74(data_02150b28, arg0, temp_ip + arg1, arg2);
        return;
    }
    func_020c3f88(arg0, temp_ip + arg1, arg2);
}
