#include "m2c.h"
extern "C" {
void func_02058a0c(...);
void func_0204e318(...);
s32 func_020078dc(...);
void func_02058518(...);
void func_02058530(...);
void func_0204e5e8(...);
void func_02058e00(...);
void func_020078e8(...);
extern M2C_UNK data_020fde48;
extern M2C_UNK data_020ffcc0;

void func_02058554(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_02058a0c(arg0 + 0x2F0, arg1, arg2, arg3);
    func_0204e318(&data_020ffcc0, 0);
    if (func_020078dc(&data_020fde48) == 0) {
        func_02058518(arg0);
    } else {
        func_02058530(arg0);
    }
    func_0204e5e8(&data_020ffcc0);
    func_02058e00(arg0 + 0x2F0);
    func_020078e8(&data_020fde48);
}
}
