/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0206a628();                            /* extern */

void func_02068548(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_ip;

    temp_ip = M2C_FIELD(arg0, s32 *, 0x90);
    if (temp_ip >= 8) {
        return;
    }
    M2C_FIELD((arg0 + (temp_ip * 4)), s32 *, 0xC)                       = arg1;
    M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x90) * 4)), s32 *, 0x2C) = arg2;
    M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x90) * 4)), s32 *, 0x4C) = arg3;
    M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x90) * 4)), s32 *, 0x6C) = arg4;
    M2C_FIELD(arg0, s32 *, 0x90)                                        = (s32) (M2C_FIELD(arg0, s32 *, 0x90) + 1);
    if (M2C_FIELD(arg0, s32 *, 0x101B0) == 0) {
        return;
    }
    func_0206a628();
}
