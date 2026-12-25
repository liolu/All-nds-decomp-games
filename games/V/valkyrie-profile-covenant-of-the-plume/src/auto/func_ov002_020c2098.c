/* compiler: 2.0/sp2p2 */
#include "m2c.h"
s32 func_ov002_020c2098(s8 *arg0, s8 *arg1) {
    M2C_FIELD(arg0, u32 *, 0x80) = (u32) ((u32) (M2C_FIELD(arg1, u8 *, 0) << 0xC));
    M2C_FIELD(arg0, u32 *, 0x84) = (u32) ((u32) (M2C_FIELD(arg1, u8 *, 2) << 0xC));
    M2C_FIELD(arg0, u32 *, 0x88) = (u32) ((u32) (M2C_FIELD(arg1, u8 *, 3) << 0xC));
    M2C_FIELD(arg0, u32 *, 0x80) = (u32) ((u32) ((s32) M2C_FIELD(arg0, u32 *, 0x80) / 100));
    M2C_FIELD(arg0, u32 *, 0x84) = (u32) ((u32) ((s32) M2C_FIELD(arg0, u32 *, 0x84) / 100));
    M2C_FIELD(arg0, u32 *, 0x88) = (u32) ((u32) ((s32) M2C_FIELD(arg0, u32 *, 0x88) / 100));
    return (s32) (0);
}
