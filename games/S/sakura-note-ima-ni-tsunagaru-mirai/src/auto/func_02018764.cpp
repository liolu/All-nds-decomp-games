/* compiler: 2.0/sp2p2 */
#include "m2c.h"
extern "C" {
s32 func_02018764(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    u16 temp_r5 = (u16) ((s32) (arg1 << 8) >> 0x10);
    u16 temp_r4 = (u16) ((s32) (arg2 << 8) >> 0x10);
    u16 temp_r7 = (s16) (arg3 >> 8);
    u16 temp_r1 = (s16) (arg0 >> 8);
    M2C_FIELD((s8 *)0x04000500, s32 *, 0) = (s32) (1);
    *(volatile s32 *) 0x04000488 = temp_r1 | (temp_r7 << 0x10);
    *(volatile s32 *) 0x0400048C = 0x0800F800;
    *(volatile s32 *) 0x0400048C = 0;
    *(volatile s32 *) 0x04000488 = temp_r5 | (temp_r7 << 0x10);
    *(volatile s32 *) 0x0400048C = 0x08000800;
    *(volatile s32 *) 0x0400048C = 0;
    *(volatile s32 *) 0x04000488 = temp_r5 | (temp_r4 << 0x10);
    *(volatile s32 *) 0x0400048C = -0x07FFF800;
    *(volatile s32 *) 0x0400048C = 0;
    *(volatile s32 *) 0x04000488 = temp_r1 | (temp_r4 << 0x10);
    *(volatile s32 *) 0x0400048C = -0x07FF0800;
    *(volatile s32 *) 0x0400048C = 0;
    M2C_FIELD((s8 *)0x04000500, s32 *, 4) = (s32) (0);
    return (s32) (-0x07FF0800);
}
}
