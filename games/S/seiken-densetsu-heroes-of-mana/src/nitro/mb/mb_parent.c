#include "engine.h"
#include "m2c.h"

M2C_UNK func_02010560(void);
void func_02010574(M2C_UNK);
extern void *mbc;

void MB_CommSetParentStateCallback(s32 arg0) {
    s32 temp_r0;

    temp_r0                       = func_02010560();
    M2C_FIELD(mbc, s32 *, 0x14E4) = arg0;
    func_02010574(temp_r0);
}
