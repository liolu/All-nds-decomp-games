#include "engine.h"

#include "m2c.h"

M2C_UNK func_0200fa98(void);

void func_0200faac(M2C_UNK);

extern M2C_UNK sFreeList;

s32 func_02010f90();

s32 func_02010fcc();

s32 func_02011008(void) {
    s32 temp_r4;

    temp_r4 = func_02010f90();
    return (0x100 - temp_r4) - func_02010fcc();
}
