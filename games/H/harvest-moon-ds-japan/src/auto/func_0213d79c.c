#include "engine.h"
#include "m2c.h"

void func_0213d43c(M2C_UNK, M2C_UNK);
void func_0213d608(M2C_UNK);
void func_02141464(M2C_UNK, M2C_UNK, M2C_UNK);

void func_0213d79c(s32 arg0, s32 arg1) {
    if (arg0 == 0) {
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x2C) == 0) {
        return;
    }
    if (arg1 == 0) {
        func_0213d608(arg0);
        return;
    }
    func_02141464(arg0 + 0x1C, 0, arg1);
    func_0213d43c(arg0, 0);
    M2C_FIELD(arg0, u8 *, 0x2C) = 2U;
}
