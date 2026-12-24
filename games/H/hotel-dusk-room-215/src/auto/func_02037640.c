#include "m2c.h"

void func_02037020();
void func_02037194();
void func_02037640(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
    if (M2C_FIELD(arg0, u8 *, 0x30) != 0) {
        return;
    }
    func_02037020(arg0);
    func_02037194(arg0);
    M2C_FIELD(arg0, u8 *, 0x30) = 1U;
}
