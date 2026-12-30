#include "m2c.h"

void func_0208a314();
s32 func_02098c64();
s32 func_020078dc();
void func_02019a2c();
void func_02019958();
void func_020078e8();
extern M2C_UNK data_020fde48;
extern M2C_UNK data_02104afc;

void func_020198a8(void *arg0) {
    s16 var_r4;

    if (M2C_FIELD(arg0, s16 *, 4) == 5) {
        return;
    }
    func_0208a314(arg0 + 8);
    if (M2C_FIELD(arg0, u8 *, 0x33C) != 0) {
        var_r4 = (func_02098c64(&data_02104afc) == 0) ? 1 : 0;
        if (func_020078dc(&data_020fde48) == var_r4) {
            func_02019a2c(arg0);
        } else {
            func_02019958(arg0);
        }
    }
    func_020078e8(&data_020fde48);
}
