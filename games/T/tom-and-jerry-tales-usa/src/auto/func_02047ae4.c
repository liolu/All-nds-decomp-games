#include "m2c.h"

M2C_UNK SND_StartTimer(s32, M2C_UNK, s32, M2C_UNK);

M2C_UNK PM_PrependPreSleepCallback(void *);

M2C_UNK PM_AppendPostSleepCallback(void *);

M2C_UNK func_02047b9c();

void func_02047ae4(void *arg0) {
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x24) << 0x1F) >> 0x1F) == 0) {
        return;
    }
    func_02047b9c(arg0);
}
