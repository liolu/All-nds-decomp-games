#include "m2c.h"
extern "C" {
void func_020895f4(...);
s32 func_02007904(...);
void func_020235ec(...);
void func_02023710(...);
void func_02007910(...);
extern M2C_UNK data_020fda08;

void func_02023580(s32 arg0) {
    func_020895f4(arg0 + 0x28);
    if (func_02007904(&data_020fda08) == 0) {
        func_020235ec(arg0);
    } else {
        func_02023710(arg0);
    }
    func_02007910(&data_020fda08);
}
}
