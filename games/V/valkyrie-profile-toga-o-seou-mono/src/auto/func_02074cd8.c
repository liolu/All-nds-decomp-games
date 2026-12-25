/* compiler: 2.0/sp2p2 */
#include "m2c.h"
static inline s8 *At4(void *base, s32 index) {
    return (s8 *) base + index * 0x4;
}

void func_02074cd8(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_ip;

    if (((u32) (M2C_FIELD(arg0, u8 *, 0x112) << 0x1F) >> 0x1F) == 0) {
        return;
    }
    temp_ip = M2C_FIELD(arg0, s32 *, 0x108);
    if (arg2 != 0) {
        if (*(s32 *) At4(temp_ip, arg1) == 0) {
            M2C_FIELD(arg0, u8 *, 0x111) = (u8) (M2C_FIELD(arg0, u8 *, 0x111) + 1);
        }
        *(s32 *) (M2C_FIELD(arg0, s32 *, 0x108) + (arg1 * 4)) = arg2;
        *(s32 *) (M2C_FIELD(arg0, s32 *, 0x10C) + (arg1 * 4)) = arg3;
        return;
    }
    if (*(s32 *) At4(temp_ip, arg1) == 0) {
        return;
    }
    *(s32 *) At4(temp_ip, arg1)                           = 0;
    *(s32 *) (M2C_FIELD(arg0, s32 *, 0x10C) + (arg1 * 4)) = 0;
    M2C_FIELD(arg0, u8 *, 0x111)                          = (u8) (M2C_FIELD(arg0, u8 *, 0x111) - 1);
}
