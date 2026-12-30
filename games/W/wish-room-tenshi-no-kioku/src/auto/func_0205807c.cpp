#include "m2c.h"
extern "C" {
void func_02058534(...);
void func_0204de9c(...);
s32 func_020078ec(...);
void func_02058040(...);
void func_02058058(...);
void func_0204e16c(...);
void func_02058928(...);
void func_020078f8(...);
extern M2C_UNK data_020fdf08;
extern M2C_UNK data_020ffd7c;

void func_0205807c(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_02058534(arg0 + 0x2F0, arg1, arg2, arg3);
    func_0204de9c(&data_020ffd7c, 0);
    if (func_020078ec(&data_020fdf08) == 0) {
        func_02058040(arg0);
    } else {
        func_02058058(arg0);
    }
    func_0204e16c(&data_020ffd7c);
    func_02058928(arg0 + 0x2F0);
    func_020078f8(&data_020fdf08);
}
}
