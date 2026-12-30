#include "m2c.h"
extern "C" {
void func_02089a44(...);
s32 func_020078ec(...);
void func_020236fc(...);
void func_02023820(...);
void func_020078f8(...);
extern M2C_UNK data_020fdf08;

void func_02023690(s32 arg0) {
    func_02089a44(arg0 + 0x28);
    if (func_020078ec(&data_020fdf08) == 0) {
        func_020236fc(arg0);
    } else {
        func_02023820(arg0);
    }
    func_020078f8(&data_020fdf08);
}
}
