#include "m2c.h"
extern "C" {
M2C_UNK func_0208b5b4(...);
M2C_UNK func_0208b63c(...);
M2C_UNK func_0208c4a8(...);
M2C_UNK func_02098e48(...);
M2C_UNK func_02098e60(...);
M2C_UNK func_02098e64(...);
M2C_UNK func_02098e88(...);
M2C_UNK func_02098ec8(...);
M2C_UNK func_02098ff4(...);
M2C_UNK func_02099028(...);
M2C_UNK func_0209905c(...);
s32 func_020d8cd4(...);
s32 func_020d927c(...);
M2C_UNK func_ov028_022006c4(...);

void func_ov028_0220037c(s8 *arg0, M2C_UNK arg1) {
    s32 sp100[16];
    s32 spC0[16];
    s32 sp80[16];
    s32 sp40[16];
    s32 sp0[16];

    func_02098e48(sp100);
    func_02098e48(spC0);
    func_02098e48(sp80);
    func_02098e48(sp40);
    func_02098e48(sp0);
    func_02098e64(sp100);
    func_02098e64(spC0);
    func_02098e64(sp80);
    func_02098e64(sp40);
    func_02098e64(sp0);
    func_0209905c(sp80, func_020d8cd4(func_020d927c(0x40490FD9, M2C_FIELD(arg0, s32 *, 0x4A8)), 0x43340000));
    func_02098ff4(sp100, func_020d8cd4(func_020d927c(0x40490FD9, M2C_FIELD(arg0, s32 *, 0x4A0)), 0x43340000));
    func_02099028(spC0, func_020d8cd4(func_020d927c(0x40490FD9, M2C_FIELD(arg0, s32 *, 0x4A4)), 0x43340000));
    func_02098e64(sp40);
    func_02098ec8(sp40, M2C_FIELD(arg0, s32 *, 0x4AC), M2C_FIELD(arg0, s32 *, 0x4B0), M2C_FIELD(arg0, s32 *, 0x4B4));
    func_02098e88(sp0, sp80);
    func_02098e88(sp0, sp100);
    func_02098e88(sp0, spC0);
    func_02098e88(sp0, sp40);
    func_ov028_022006c4(arg0, sp0);
    M2C_FIELD((s8 *) 0x04000060, u16 *, 0)     = (u16) ((u16) ((M2C_FIELD((s8 *) 0x04000060, u16 *, 0) & ~0x3000) | 4));
    M2C_FIELD((s8 *) 0x04000060, s16 *, 0x2E0) = (s16) (1);
    M2C_FIELD((s8 *) 0x04000060, u16 *, 0)     = (u16) ((u16) ((M2C_FIELD((s8 *) 0x04000060, u16 *, 0) & ~0x3000) | 8));
    M2C_FIELD((s8 *) 0x04000060, s32 *, 0x3E4) = (s32) (0);
    func_0208b63c(arg1);
    func_0208b5b4(arg1, sp0);
    func_0208c4a8(arg1, 0, 0, 0);
    M2C_FIELD((s8 *) 0x04000504, s32 *, 0)     = (s32) (0);
    M2C_FIELD((s8 *) 0x04000504, s32 *, -0xBC) = (s32) (1);
    func_02098e60(sp0);
    func_02098e60(sp40);
    func_02098e60(sp80);
    func_02098e60(spC0);
    func_02098e60(sp100);
}
}
