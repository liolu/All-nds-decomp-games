#include "m2c.h"

void func_02080354(s32 arg0, s32 arg1, s32 arg2, u32 arg3) {
    void *temp_ip;
    void *temp_r0;

    temp_r0 = (arg1 * 0x188) + (arg0 + 4) + (arg2 * 8);
    temp_ip = M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0x314) + (arg2 * 8);
    switch (arg3) {
        default:
            break;
        case 0:
            M2C_FIELD(temp_ip, s32 *, 0) = 0x2C0;
            M2C_FIELD(temp_ip, s16 *, 4) = 0;
            break;
        case 1:
            M2C_FIELD(temp_ip, s32 *, 0) = 0x800002C0;
            M2C_FIELD(temp_ip, s16 *, 4) = 0;
            break;
        case 2:
            M2C_FIELD(temp_ip, s32 *, 0) = 0xC00042C0;
            M2C_FIELD(temp_ip, s16 *, 4) = 0;
            break;
        case 3:
            M2C_FIELD(temp_ip, s32 *, 0) = 0x400002C0;
            M2C_FIELD(temp_ip, s16 *, 4) = 0;
            break;
        case 4:
            M2C_FIELD(temp_ip, s32 *, 0) = 0xC00002C0;
            M2C_FIELD(temp_ip, s16 *, 4) = 0;
            break;
    }
    M2C_FIELD(temp_r0, s32 *, 0) = 0;
    M2C_FIELD(temp_r0, s32 *, 4) = 0;
}
