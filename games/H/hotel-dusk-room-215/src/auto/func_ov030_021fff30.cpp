#include "m2c.h"
extern "C" {
s32 func_020bec20(...);
void func_ov030_021fff30(s32 arg0, s32 arg1) {
    M2C_FIELD((s8 *) 0x040004A4, s32 *, 0)     = (s32) (0x1F00C0);
    M2C_FIELD((s8 *) 0x040004A4, s32 *, -0x60) = (s32) (0);
    func_020bec20(arg1);
    M2C_FIELD((s8 *) 0x04000500, s32 *, 0)     = (s32) (1);
    M2C_FIELD((s8 *) 0x04000500, s32 *, -0x80) = (s32) (0x18C6);
    *(volatile s32 *) 0x0400048C               = 0x90009000;
    *(volatile s32 *) 0x0400048C               = 0x9000;
    *(volatile s32 *) 0x0400048C               = -0x6FFF9000;
    *(volatile s32 *) 0x0400048C               = 0x9000;
    *(volatile s32 *) 0x0400048C               = 0x70007000;
    *(volatile s32 *) 0x0400048C               = 0x9000;
    *(volatile s32 *) 0x0400048C               = 0x70009000;
    *(volatile s32 *) 0x0400048C               = 0x9000;
    M2C_FIELD((s8 *) 0x04000500, s32 *, 4)     = (s32) (0);
    M2C_FIELD((s8 *) 0x04000500, s32 *, -0xB8) = (s32) (1);
}
}
