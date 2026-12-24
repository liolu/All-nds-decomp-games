#include "m2c.h"
extern "C" {
void func_02098e48(...);
void func_02098e64(...);
s32 func_020d954c(...);
void func_02099028(...);
void func_02098fd0(...);
void func_02098ea0(...);
void func_02098e70(...);
void func_02098e60(...);
void func_0208b5b4(...);
void func_0208ce44(s8 *arg0) {
    s32 spC0[16];
    s32 sp80[16];
    s32 sp40[16];
    s32 sp0[16];

    if (M2C_FIELD(arg0, u8 *, 0x8AC) == 0) {
        return;
    }
    func_02098e48(spC0);
    func_02098e48(sp80);
    func_02098e64(spC0);
    func_02099028(sp80, func_020d954c(0, M2C_FIELD(arg0, s32 *, 0xA4)));
    func_02098fd0(spC0, M2C_FIELD(arg0, s32 *, 0x98), M2C_FIELD(arg0, s32 *, 0x9C), M2C_FIELD(arg0, s32 *, 0xA0));
    func_02098e48(sp40);
    func_02098ea0(sp0, sp80, spC0);
    func_02098e70(sp40, sp0);
    func_02098e60(sp0);
    func_0208b5b4(arg0 + 0x64, sp40);
    func_02098e60(sp40);
    func_02098e60(sp80);
    func_02098e60(spC0);
}
}
