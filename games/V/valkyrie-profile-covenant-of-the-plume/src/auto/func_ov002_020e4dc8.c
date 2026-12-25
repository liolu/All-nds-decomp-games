/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern u16 data_ov002_020f1100[];
extern u16 data_ov002_020f1102[];

void func_ov002_020e4dc8(s32 arg0, s32 arg1, s8 arg2) {
    s32 v0;
    s32 v1;
    void *temp_ip;

    v0      = data_ov002_020f1100[arg2 * 2] << 0xC;
    v1      = data_ov002_020f1102[arg2 * 2] << 0xC;
    temp_ip = M2C_FIELD((arg0 + (arg1 * 4)), void **, 0x15C);
    if (temp_ip != 0) {
        M2C_FIELD(temp_ip, u8 *, 0x5F)  = (u8) (M2C_FIELD(temp_ip, u8 *, 0x5F) & ~4);
        M2C_FIELD(temp_ip, s32 *, 0x40) = v0;
        M2C_FIELD(temp_ip, s32 *, 0x44) = v1;
    }
    M2C_FIELD((arg0 + arg1), s8 *, 0x158) = arg2;
}
