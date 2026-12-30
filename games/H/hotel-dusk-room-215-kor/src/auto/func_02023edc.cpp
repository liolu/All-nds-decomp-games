#include "m2c.h"
extern "C" {
void func_0208a314(...);
s32 func_020078dc(...);
void func_02023f48(...);
void func_0202406c(...);
void func_020078e8(...);
extern M2C_UNK data_020fde48;

void func_02023edc(s32 arg0) {
    func_0208a314(arg0 + 0x28);
    if (func_020078dc(&data_020fde48) == 0) {
        func_02023f48(arg0);
    } else {
        func_0202406c(arg0);
    }
    func_020078e8(&data_020fde48);
}
}
