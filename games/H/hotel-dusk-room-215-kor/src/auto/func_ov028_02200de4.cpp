#include "m2c.h"
extern "C" {
M2C_UNK func_0208ce1c(...);
M2C_UNK func_0208cea4(...);
M2C_UNK func_0208dd10(...);
M2C_UNK func_0209a8f0(...);
M2C_UNK func_0209a908(...);
M2C_UNK func_0209a90c(...);
M2C_UNK func_0209a930(...);
M2C_UNK func_0209a970(...);
M2C_UNK func_0209aa9c(...);
M2C_UNK func_0209aad0(...);
M2C_UNK func_0209ab04(...);
s32 _fdiv(...);
s32 _fmul(...);
M2C_UNK func_ov028_0220112c(...);

void func_ov028_02200de4(s8 *arg0, M2C_UNK arg1) {
    s32 sp100[16];
    s32 spC0[16];
    s32 sp80[16];
    s32 sp40[16];
    s32 sp0[16];

    func_0209a8f0(sp100);
    func_0209a8f0(spC0);
    func_0209a8f0(sp80);
    func_0209a8f0(sp40);
    func_0209a8f0(sp0);
    func_0209a90c(sp100);
    func_0209a90c(spC0);
    func_0209a90c(sp80);
    func_0209a90c(sp40);
    func_0209a90c(sp0);
    func_0209ab04(sp80, _fdiv(_fmul(0x40490FD9, M2C_FIELD(arg0, s32 *, 0x4A8)), 0x43340000));
    func_0209aa9c(sp100, _fdiv(_fmul(0x40490FD9, M2C_FIELD(arg0, s32 *, 0x4A0)), 0x43340000));
    func_0209aad0(spC0, _fdiv(_fmul(0x40490FD9, M2C_FIELD(arg0, s32 *, 0x4A4)), 0x43340000));
    func_0209a90c(sp40);
    func_0209a970(sp40, M2C_FIELD(arg0, s32 *, 0x4AC), M2C_FIELD(arg0, s32 *, 0x4B0), M2C_FIELD(arg0, s32 *, 0x4B4));
    func_0209a930(sp0, sp80);
    func_0209a930(sp0, sp100);
    func_0209a930(sp0, spC0);
    func_0209a930(sp0, sp40);
    func_ov028_0220112c(arg0, sp0);
    M2C_FIELD((s8 *) 0x04000060, u16 *, 0)     = (u16) ((u16) ((M2C_FIELD((s8 *) 0x04000060, u16 *, 0) & ~0x3000) | 4));
    M2C_FIELD((s8 *) 0x04000060, s16 *, 0x2E0) = (s16) (1);
    M2C_FIELD((s8 *) 0x04000060, u16 *, 0)     = (u16) ((u16) ((M2C_FIELD((s8 *) 0x04000060, u16 *, 0) & ~0x3000) | 8));
    M2C_FIELD((s8 *) 0x04000060, s32 *, 0x3E4) = (s32) (0);
    func_0208cea4(arg1);
    func_0208ce1c(arg1, sp0);
    func_0208dd10(arg1, 0, 0, 0);
    M2C_FIELD((s8 *) 0x04000504, s32 *, 0)     = (s32) (0);
    M2C_FIELD((s8 *) 0x04000504, s32 *, -0xBC) = (s32) (1);
    func_0209a908(sp0);
    func_0209a908(sp40);
    func_0209a908(sp80);
    func_0209a908(spC0);
    func_0209a908(sp100);
}
}
