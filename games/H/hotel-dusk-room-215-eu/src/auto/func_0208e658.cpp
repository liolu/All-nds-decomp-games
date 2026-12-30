#include "m2c.h"
extern "C" {
void func_0209a98c(...);
void func_0209a9a8(...);
s32 _fsub(...);
void func_0209ab6c(...);
void func_0209ab14(...);
void func_0209a9e4(...);
void func_0209a9b4(...);
void func_0209a9a4(...);
void func_0208cdc8(...);
void func_0208e658(s8 *arg0) {
    s32 spC0[16];
    s32 sp80[16];
    s32 sp40[16];
    s32 sp0[16];

    if (M2C_FIELD(arg0, u8 *, 0x8AC) == 0) {
        return;
    }
    func_0209a98c(spC0);
    func_0209a98c(sp80);
    func_0209a9a8(spC0);
    func_0209ab6c(sp80, _fsub(0, M2C_FIELD(arg0, s32 *, 0xA4)));
    func_0209ab14(spC0, M2C_FIELD(arg0, s32 *, 0x98), M2C_FIELD(arg0, s32 *, 0x9C), M2C_FIELD(arg0, s32 *, 0xA0));
    func_0209a98c(sp40);
    func_0209a9e4(sp0, sp80, spC0);
    func_0209a9b4(sp40, sp0);
    func_0209a9a4(sp0);
    func_0208cdc8(arg0 + 0x64, sp40);
    func_0209a9a4(sp40);
    func_0209a9a4(sp80);
    func_0209a9a4(spC0);
}
}
