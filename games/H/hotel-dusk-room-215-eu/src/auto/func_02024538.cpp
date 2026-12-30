#include "m2c.h"
extern "C" {
void func_0208ae08(...);
s32 func_02007998(...);
void func_020245a4(...);
void func_020246c8(...);
void func_020079a4(...);
extern M2C_UNK data_02100ee8;

void func_02024538(s32 arg0) {
    func_0208ae08(arg0 + 0x28);
    if (func_02007998(&data_02100ee8) == 0) {
        func_020245a4(arg0);
    } else {
        func_020246c8(arg0);
    }
    func_020079a4(&data_02100ee8);
}
}
