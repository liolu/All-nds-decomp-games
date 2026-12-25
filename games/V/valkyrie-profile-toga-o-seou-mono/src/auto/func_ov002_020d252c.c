/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_ov002_020d0024();
extern M2C_UNK data_ov002_020f0654;

s32 func_ov002_020d252c(s32 arg0) {
    func_ov002_020d0024(arg0);
    M2C_FIELD(arg0, u16 *, 0x152) = (u16) * (u8 *) ((s8 *) &data_ov002_020f0654 + M2C_FIELD(arg0, s32 *, 0x158));
    if (M2C_FIELD(arg0, u16 *, 0x152) == 8) {
        M2C_FIELD(arg0, u16 *, 0x16C) = (u16) (M2C_FIELD(arg0, u16 *, 0x16C) | 1);
    }
    M2C_FIELD(arg0, s32 *, 0x104) = (s32) M2C_FIELD(arg0, u8 *, 0x11C);
    M2C_FIELD(arg0, u8 *, 0x11B)  = (u8) (M2C_FIELD(arg0, u8 *, 0x11B) + 1);
    return 0;
}
