#include "m2c.h"
extern "C" {
void func_02098e50(...);
void func_02098e6c(...);
s32 _fsub(...);
void func_02099030(...);
void func_02098fd8(...);
void func_02098ea8(...);
void func_02098e78(...);
void func_02098e68(...);
void func_0208b680(...);
void func_0208cf10(s8 *arg0) {
    s32 spC0[16];
    s32 sp80[16];
    s32 sp40[16];
    s32 sp0[16];

    if (M2C_FIELD(arg0, u8 *, 0x8AC) == 0) {
        return;
    }
    func_02098e50(spC0);
    func_02098e50(sp80);
    func_02098e6c(spC0);
    func_02099030(sp80, _fsub(0, M2C_FIELD(arg0, s32 *, 0xA4)));
    func_02098fd8(spC0, M2C_FIELD(arg0, s32 *, 0x98), M2C_FIELD(arg0, s32 *, 0x9C), M2C_FIELD(arg0, s32 *, 0xA0));
    func_02098e50(sp40);
    func_02098ea8(sp0, sp80, spC0);
    func_02098e78(sp40, sp0);
    func_02098e68(sp0);
    func_0208b680(arg0 + 0x64, sp40);
    func_02098e68(sp40);
    func_02098e68(sp80);
    func_02098e68(spC0);
}
}
