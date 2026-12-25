/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_ov002_020bfdfc();
s32 func_ov002_020d3718(s32 arg0) {
    func_ov002_020bfdfc(M2C_FIELD(arg0, s32 *, 0x144), M2C_FIELD(M2C_FIELD(arg0, void **, 0x18C), s32 *, 0x20));
    M2C_FIELD(arg0, u16 *, 0x16C)                          = (u16) (M2C_FIELD(arg0, u16 *, 0x16C) & ~8);
    M2C_FIELD(arg0, u16 *, 0x16C)                          = (u16) (M2C_FIELD(arg0, u16 *, 0x16C) | 1);
    M2C_FIELD(arg0, s16 *, 0x152)                          = 8;
    M2C_FIELD(arg0, s32 *, 0x158)                          = 0;
    M2C_FIELD(arg0, s32 *, 0x108)                          = 0;
    M2C_FIELD(arg0, s32 *, 0x180)                          = 0;
    M2C_FIELD(arg0, s32 *, 0x184)                          = 0x240;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), s32 *, 0xA0) = 0;
    return 0;
}
