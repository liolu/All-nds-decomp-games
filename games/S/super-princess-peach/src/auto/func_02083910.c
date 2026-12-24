/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02002750(M2C_UNK, s32, M2C_UNK, s8);   /* extern */

void func_02083910(void *arg0, M2C_UNK arg1, s32 arg2, M2C_UNK arg3, u8 arg4, s8 arg5) {
    s32 temp_ip;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;

    temp_ip = M2C_FIELD(arg0, s32 *, 8);
    if (temp_ip != 0) {
        temp_r1 = arg2 + temp_ip;
        if (arg4 != 0) {
            func_02002750(arg1, temp_r1, arg3, arg5);
        } else {
            func_02002750(arg1, temp_r1, arg3, -1);
        }
    }
    temp_r1_2 = M2C_FIELD(arg0, s32 *, 0x10);
    if (temp_r1_2 == 0) {
        return;
    }
    temp_r1_3 = arg2 + temp_r1_2;
    if (arg4 != 0) {
        func_02002750(arg1, temp_r1_3, arg3, arg5);
        return;
    }
    func_02002750(arg1, temp_r1_3, arg3, -1);
}
