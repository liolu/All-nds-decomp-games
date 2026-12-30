#include "m2c.h"
extern "C" {
M2C_UNK func_0208cdc8(...);
M2C_UNK func_0208ce50(...);
M2C_UNK func_0208dcbc(...);
M2C_UNK func_0209a98c(...);
M2C_UNK func_0209a9a4(...);
M2C_UNK func_0209a9a8(...);
M2C_UNK func_0209a9cc(...);
M2C_UNK func_0209aa0c(...);
M2C_UNK func_0209ab38(...);
M2C_UNK func_0209ab6c(...);
M2C_UNK func_0209aba0(...);
s32 _fdiv(...);
s32 _fmul(...);
M2C_UNK func_ov028_02203cb4(...);

void func_ov028_0220396c(s8 *arg0, M2C_UNK arg1) {
    s32 sp100[16];
    s32 spC0[16];
    s32 sp80[16];
    s32 sp40[16];
    s32 sp0[16];

    func_0209a98c(sp100);
    func_0209a98c(spC0);
    func_0209a98c(sp80);
    func_0209a98c(sp40);
    func_0209a98c(sp0);
    func_0209a9a8(sp100);
    func_0209a9a8(spC0);
    func_0209a9a8(sp80);
    func_0209a9a8(sp40);
    func_0209a9a8(sp0);
    func_0209aba0(sp80, _fdiv(_fmul(0x40490FD9, M2C_FIELD(arg0, s32 *, 0x4A8)), 0x43340000));
    func_0209ab38(sp100, _fdiv(_fmul(0x40490FD9, M2C_FIELD(arg0, s32 *, 0x4A0)), 0x43340000));
    func_0209ab6c(spC0, _fdiv(_fmul(0x40490FD9, M2C_FIELD(arg0, s32 *, 0x4A4)), 0x43340000));
    func_0209a9a8(sp40);
    func_0209aa0c(sp40, M2C_FIELD(arg0, s32 *, 0x4AC), M2C_FIELD(arg0, s32 *, 0x4B0), M2C_FIELD(arg0, s32 *, 0x4B4));
    func_0209a9cc(sp0, sp80);
    func_0209a9cc(sp0, sp100);
    func_0209a9cc(sp0, spC0);
    func_0209a9cc(sp0, sp40);
    func_ov028_02203cb4(arg0, sp0);
    M2C_FIELD((s8 *) 0x04000060, u16 *, 0)     = (u16) ((u16) ((M2C_FIELD((s8 *) 0x04000060, u16 *, 0) & ~0x3000) | 4));
    M2C_FIELD((s8 *) 0x04000060, s16 *, 0x2E0) = (s16) (1);
    M2C_FIELD((s8 *) 0x04000060, u16 *, 0)     = (u16) ((u16) ((M2C_FIELD((s8 *) 0x04000060, u16 *, 0) & ~0x3000) | 8));
    M2C_FIELD((s8 *) 0x04000060, s32 *, 0x3E4) = (s32) (0);
    func_0208ce50(arg1);
    func_0208cdc8(arg1, sp0);
    func_0208dcbc(arg1, 0, 0, 0);
    M2C_FIELD((s8 *) 0x04000504, s32 *, 0)     = (s32) (0);
    M2C_FIELD((s8 *) 0x04000504, s32 *, -0xBC) = (s32) (1);
    func_0209a9a4(sp0);
    func_0209a9a4(sp40);
    func_0209a9a4(sp80);
    func_0209a9a4(spC0);
    func_0209a9a4(sp100);
}
}
