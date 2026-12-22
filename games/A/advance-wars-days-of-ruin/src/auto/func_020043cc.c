#include "m2c.h"

s32 func_020036d8();                                /* extern */
M2C_UNK func_02007a74();      /* extern */
M2C_UNK func_02007e20();           /* extern */
extern s32 data_020f5204;

void func_020043cc(M2C_UNK arg0, s32 arg1, u32 arg2) {
    s32 temp_ip;

    temp_ip = func_020036d8();
    if ((data_020f5204 != -1) && (arg2 > 0x1CU)) {
        func_02007a74(data_020f5204, arg0, temp_ip + arg1, arg2);
        return;
    }
    func_02007e20(arg0, temp_ip + arg1, arg2);
}
