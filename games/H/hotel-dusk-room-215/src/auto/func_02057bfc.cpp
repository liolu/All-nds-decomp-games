#include "m2c.h"
extern "C" {
void func_020580b4(...);
void func_0204da1c(...);
s32 func_02007904(...);
void func_02057bc0(...);
void func_02057bd8(...);
void func_0204dcec(...);
void func_020584a8(...);
void func_02007910(...);
extern M2C_UNK data_020fda08;
extern M2C_UNK data_020ff87c;

void func_02057bfc(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_020580b4(arg0 + 0x2F0, arg1, arg2, arg3);
    func_0204da1c(&data_020ff87c, 0);
    if (func_02007904(&data_020fda08) == 0) {
        func_02057bc0(arg0);
    } else {
        func_02057bd8(arg0);
    }
    func_0204dcec(&data_020ff87c);
    func_020584a8(arg0 + 0x2F0);
    func_02007910(&data_020fda08);
}
}
