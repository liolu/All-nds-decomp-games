#include "m2c.h"

s32 func_020bd3dc();                                /* extern */
M2C_UNK func_020c3b64();      /* extern */
M2C_UNK func_020c3f38();           /* extern */
extern s32 data_02150b28;

void func_020be148(M2C_UNK arg0, s32 arg1, u32 arg2) {
    s32 temp_ip;

    temp_ip = func_020bd3dc();
    if ((data_02150b28 != -1) && (arg2 > 0x1CU)) {
        func_020c3b64(data_02150b28, arg0, temp_ip + arg1, arg2);
        return;
    }
    func_020c3f38(arg0, temp_ip + arg1, arg2);
}
