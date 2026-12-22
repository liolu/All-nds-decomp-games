/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void func_02031e10(void *arg0) {
    s16 temp_ip;
    s16 temp_r3;
    s8 temp_ip_2;
    void *temp_r1;

    temp_ip = M2C_FIELD(arg0, s16 *, 0x290);
    temp_r1 = arg0 + 0xD0;
    if (temp_ip != 0) {
        if ((s32) M2C_FIELD(arg0, s16 *, 0x292) >= (s32) temp_ip) {
            M2C_FIELD((temp_r1 + ((M2C_FIELD(temp_r1, s8 *, 0xD8) + 0xA) * 4)), s32 *, 0xE0) = (s32) (temp_ip - 1);
            M2C_FIELD(arg0, s16 *, 0x292) =
                (s16) M2C_FIELD((temp_r1 + ((M2C_FIELD(temp_r1, s8 *, 0xD8) + 0xA) * 4)), s32 *, 0xE0);
        }
        temp_r3 = M2C_FIELD(arg0, s16 *, 0x292);
        if ((s32) M2C_FIELD(arg0, s16 *, 0x294) <= (s32) temp_r3) {
            return;
        }
        M2C_FIELD((temp_r1 + ((M2C_FIELD(temp_r1, s8 *, 0xD8) + 0x12) * 4)), s32 *, 0xE0) = (s32) temp_r3;
        M2C_FIELD(arg0, s16 *, 0x294) =
            (s16) M2C_FIELD((temp_r1 + ((M2C_FIELD(temp_r1, s8 *, 0xD8) + 0x12) * 4)), s32 *, 0xE0);
        return;
    }
    M2C_FIELD((temp_r1 + ((M2C_FIELD(temp_r1, s8 *, 0xD8) + 0x12) * 4)), s32 *, 0xE0) = 0;
    temp_ip_2                                                                         = M2C_FIELD(temp_r1, s8 *, 0xD8);
    M2C_FIELD((temp_r1 + ((temp_ip_2 + 0xA) * 4)), s32 *, 0xE0) =
        (s32) M2C_FIELD((temp_r1 + ((temp_ip_2 + 0x12) * 4)), s32 *, 0xE0);
    M2C_FIELD(arg0, s16 *, 0x294) = (s16) M2C_FIELD((temp_r1 + ((M2C_FIELD(temp_r1, s8 *, 0xD8) + 0xA) * 4)), s32 *, 0xE0);
    M2C_FIELD(arg0, s16 *, 0x292) = (s16) M2C_FIELD(arg0, s16 *, 0x294);
}
