#include "m2c.h"
extern "C" {
void func_02058d68(...);
void func_0204e684(...);
s32 func_02007998(...);
void func_02058874(...);
void func_0205888c(...);
void func_0204e954(...);
void func_0205915c(...);
void func_020079a4(...);
extern M2C_UNK data_02100ee8;
extern M2C_UNK data_02102d5c;

void func_020588b0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_02058d68(arg0 + 0x2F0, arg1, arg2, arg3);
    func_0204e684(&data_02102d5c, 0);
    if (func_02007998(&data_02100ee8) == 0) {
        func_02058874(arg0);
    } else {
        func_0205888c(arg0);
    }
    func_0204e954(&data_02102d5c);
    func_0205915c(arg0 + 0x2F0);
    func_020079a4(&data_02100ee8);
}
}
