#include "m2c.h"

extern M2C_UNK data_021c09a0;

s32 func_02042ef4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_ip_2;
    s32 temp_r1;
    u8 temp_ip;

    temp_ip_2 = (arg1 * 0x4C) + (s32) &data_021c09a0;
    if (arg2 < 0) {
        *(M2C_UNK *)temp_ip_2 = (s32) (*(M2C_UNK *)temp_ip_2 + arg4);
        return arg4;
    }
    temp_r1 = temp_ip_2 + 4;
    temp_ip = *(u8 *) ((s8 *) temp_r1 + arg2);
    *(s8 *) ((s8 *) temp_r1 + arg2) = temp_ip + arg4;
    if ((arg3 > 0) && ((s32) *(u8 *) ((s8 *) temp_r1 + arg2) > arg3)) {
        *(s8 *) ((s8 *) temp_r1 + arg2) = (s8) arg3;
    }
    return *(u8 *) ((s8 *) temp_r1 + arg2) - temp_ip;
}
