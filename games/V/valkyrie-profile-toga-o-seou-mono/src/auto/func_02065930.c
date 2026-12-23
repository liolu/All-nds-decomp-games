#include "engine.h"
#include "m2c.h"

M2C_UNK func_02065954(M2C_UNK, M2C_UNK);

void func_02065930(s32 arg0, s32 arg1) {
    if (arg1 == M2C_FIELD(arg0, s32 *, 0x28)) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x28) = arg1;
    M2C_FIELD(arg0, s32 *, 0x24) = func_02065954(arg0, arg1);
}
