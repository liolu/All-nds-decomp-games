/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_ov005_020c0444(s32 arg0) {
    s32 temp_r0;
    void *temp_ip;
    void *temp_r2;
    s32 v;

    temp_ip                         = M2C_FIELD(arg0, void **, 0x20);
    v                               = M2C_FIELD(temp_ip, s32 *, 0x7C);
    temp_r2                         = M2C_FIELD((arg0 + (((u8) M2C_FIELD(temp_ip, s32 *, 0x48) - 1) * 4)), void **, 0xB8);
    temp_r0                         = M2C_FIELD(temp_ip, s32 *, 0x78);
    M2C_FIELD(temp_r2, s32 *, 0x60) = temp_r0;
    M2C_FIELD(temp_r2, s16 *, 0x68) = (s16) v;
    M2C_FIELD(temp_r2, s8 *, 0x6D)  = 1;
    return temp_r0;
}
