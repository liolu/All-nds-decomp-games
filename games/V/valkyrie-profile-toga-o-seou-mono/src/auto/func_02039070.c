#include "engine.h"
#include "m2c.h"

s32 func_0203ef58(void *, s32, s32, s32, s32);
void func_0203ef8c(void *);

void func_02039070(s32 arg0, s32 arg1) {
    s32 temp_r3;
    void *temp_r4;

    temp_r3 = M2C_FIELD(arg0, s32 *, 0x5C) + (M2C_FIELD(arg0, s32 *, 0x68) * 2);
    temp_r4 = M2C_FIELD(arg0, void **, 8);
    func_0203ef58(temp_r4, M2C_FIELD(arg0, s32 *, 0x48), arg1 * 2, temp_r3, temp_r3 + (M2C_FIELD(arg0, s32 *, 0x64) * 2));
    func_0203ef8c(temp_r4);
}
