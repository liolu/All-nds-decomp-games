#include "m2c.h"

void func_02031348();
s32 func_02031400();
s32 func_01ffebd8();
void func_020313a4();
s32 func_0203141c();
void func_02045158(void *arg0, s32 arg1, s32 arg2) {
    if (arg1 != 0) {
        func_02031348(arg2, -0x10);
        if (func_02031400() == 0) {
            return;
        }
        do {
            func_01ffebd8(M2C_FIELD(arg0, s32 *, 0x84));
        } while (func_02031400() != 0);
        return;
    }
    func_020313a4(arg2, -0x10);
    if (func_0203141c() == 0) {
        return;
    }
    do {
        func_01ffebd8(M2C_FIELD(arg0, s32 *, 0x84));
    } while (func_0203141c() != 0);
}
