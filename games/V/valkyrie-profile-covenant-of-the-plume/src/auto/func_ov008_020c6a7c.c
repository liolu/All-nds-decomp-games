/* compiler: 2.0/sp2p2 */
#include "m2c.h"
static inline s8 *At10(void *base, s32 index) {
    return (s8 *) base + index * 0x10;
}

void func_ov008_020c6a7c(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    u32 temp_lr;
    u32 temp_r1;
    void *temp_ip;
    void *temp_ip_2;

    temp_lr = M2C_FIELD(arg0, u32 *, 0x24);
    if (M2C_FIELD(arg0, s32 *, 0x28) != temp_lr) {
        temp_ip                          = arg0 + 0x2C;
        *(s32 *) At10(temp_ip, temp_lr)  = arg1;
        temp_ip_2                        = temp_ip + (temp_lr * 0x10);
        M2C_FIELD(temp_ip_2, s32 *, 4)   = arg2;
        M2C_FIELD(temp_ip_2, s32 *, 8)   = arg3;
        M2C_FIELD(temp_ip_2, s32 *, 0xC) = arg4;
        temp_r1                          = M2C_FIELD(arg0, u32 *, 0x24) + 1;
        M2C_FIELD(arg0, u32 *, 0x24)     = temp_r1;
        if (temp_r1 >= 9U) {
            M2C_FIELD(arg0, u32 *, 0x24) = 0U;
        }
    }
    M2C_FIELD(arg0, s8 *, 0x15) = 1;
    M2C_FIELD(arg0, s8 *, 0xD0) = 0;
}
