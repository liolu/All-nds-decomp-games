/* compiler: 2.0/sp2p2 */
#include "m2c.h"
s32 func_0200e100(s32 arg0, s32 arg1) {
    u32 temp_r0;

    do {

    } while (*(volatile s32 *) 0x040001A4 & 0x80000000);
    M2C_FIELD((u8 *) 0x040001A1, u8 *, 0)   = (s8) (0xC0);
    M2C_FIELD((u8 *) 0x040001A1, u8 *, 7)   = (s8) ((s8) ((u32) arg0 >> 0x18));
    M2C_FIELD((u8 *) 0x040001A1, u8 *, 8)   = (s8) ((s8) ((u32) arg0 >> 0x10));
    M2C_FIELD((u8 *) 0x040001A1, u8 *, 9)   = (s8) ((s8) ((u32) arg0 >> 8));
    M2C_FIELD((u8 *) 0x040001A1, u8 *, 0xA) = (s8) ((s8) arg0);
    M2C_FIELD((u8 *) 0x040001A1, u8 *, 0xB) = (s8) ((s8) ((u32) arg1 >> 0x18));
    M2C_FIELD((u8 *) 0x040001A1, u8 *, 0xC) = (s8) ((s8) ((u32) arg1 >> 0x10));
    temp_r0                                 = (u32) ((u32) arg1 >> 8);
    M2C_FIELD((u8 *) 0x040001A1, u8 *, 0xD) = (s8) ((s8) temp_r0);
    M2C_FIELD((u8 *) 0x040001A1, u8 *, 0xE) = (s8) ((s8) arg1);
    return (s32) ((s32) temp_r0);
}
