#include "m2c.h"
extern "C" {
void func_0209a8f0(...);
void func_0209a90c(...);
s32 _fsub(...);
void func_0209aad0(...);
void func_0209aa78(...);
void func_0209a948(...);
void func_0209a918(...);
void func_0209a908(...);
void func_0208ce1c(...);
void func_0208e6ac(s8 *arg0) {
    s32 spC0[16];
    s32 sp80[16];
    s32 sp40[16];
    s32 sp0[16];

    if (M2C_FIELD(arg0, u8 *, 0x8AC) == 0) {
        return;
    }
    func_0209a8f0(spC0);
    func_0209a8f0(sp80);
    func_0209a90c(spC0);
    func_0209aad0(sp80, _fsub(0, M2C_FIELD(arg0, s32 *, 0xA4)));
    func_0209aa78(spC0, M2C_FIELD(arg0, s32 *, 0x98), M2C_FIELD(arg0, s32 *, 0x9C), M2C_FIELD(arg0, s32 *, 0xA0));
    func_0209a8f0(sp40);
    func_0209a948(sp0, sp80, spC0);
    func_0209a918(sp40, sp0);
    func_0209a908(sp0);
    func_0208ce1c(arg0 + 0x64, sp40);
    func_0209a908(sp40);
    func_0209a908(sp80);
    func_0209a908(spC0);
}
}
