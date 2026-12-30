#include "m2c.h"
extern "C" {
M2C_UNK func_0208b680(...);
M2C_UNK func_0208b708(...);
M2C_UNK func_0208c574(...);
M2C_UNK func_02098e50(...);
M2C_UNK func_02098e68(...);
M2C_UNK func_02098e6c(...);
M2C_UNK func_02098e90(...);
M2C_UNK func_02098ed0(...);
M2C_UNK func_02098ffc(...);
M2C_UNK func_02099030(...);
M2C_UNK func_02099064(...);
s32 _fdiv(...);
s32 _fmul(...);
M2C_UNK func_ov028_02200744(...);

void func_ov028_022003fc(s8 *arg0, M2C_UNK arg1) {
    s32 sp100[16];
    s32 spC0[16];
    s32 sp80[16];
    s32 sp40[16];
    s32 sp0[16];

    func_02098e50(sp100);
    func_02098e50(spC0);
    func_02098e50(sp80);
    func_02098e50(sp40);
    func_02098e50(sp0);
    func_02098e6c(sp100);
    func_02098e6c(spC0);
    func_02098e6c(sp80);
    func_02098e6c(sp40);
    func_02098e6c(sp0);
    func_02099064(sp80, _fdiv(_fmul(0x40490FD9, M2C_FIELD(arg0, s32 *, 0x4A8)), 0x43340000));
    func_02098ffc(sp100, _fdiv(_fmul(0x40490FD9, M2C_FIELD(arg0, s32 *, 0x4A0)), 0x43340000));
    func_02099030(spC0, _fdiv(_fmul(0x40490FD9, M2C_FIELD(arg0, s32 *, 0x4A4)), 0x43340000));
    func_02098e6c(sp40);
    func_02098ed0(sp40, M2C_FIELD(arg0, s32 *, 0x4AC), M2C_FIELD(arg0, s32 *, 0x4B0), M2C_FIELD(arg0, s32 *, 0x4B4));
    func_02098e90(sp0, sp80);
    func_02098e90(sp0, sp100);
    func_02098e90(sp0, spC0);
    func_02098e90(sp0, sp40);
    func_ov028_02200744(arg0, sp0);
    M2C_FIELD((s8 *) 0x04000060, u16 *, 0)     = (u16) ((u16) ((M2C_FIELD((s8 *) 0x04000060, u16 *, 0) & ~0x3000) | 4));
    M2C_FIELD((s8 *) 0x04000060, s16 *, 0x2E0) = (s16) (1);
    M2C_FIELD((s8 *) 0x04000060, u16 *, 0)     = (u16) ((u16) ((M2C_FIELD((s8 *) 0x04000060, u16 *, 0) & ~0x3000) | 8));
    M2C_FIELD((s8 *) 0x04000060, s32 *, 0x3E4) = (s32) (0);
    func_0208b708(arg1);
    func_0208b680(arg1, sp0);
    func_0208c574(arg1, 0, 0, 0);
    M2C_FIELD((s8 *) 0x04000504, s32 *, 0)     = (s32) (0);
    M2C_FIELD((s8 *) 0x04000504, s32 *, -0xBC) = (s32) (1);
    func_02098e68(sp0);
    func_02098e68(sp40);
    func_02098e68(sp80);
    func_02098e68(spC0);
    func_02098e68(sp100);
}
}
