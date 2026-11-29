#include "m2c.h"

M2C_UNK SND_StartTimer(s32, M2C_UNK, s32, M2C_UNK);

M2C_UNK PM_PrependPreSleepCallback(void *);

M2C_UNK PM_AppendPostSleepCallback(void *);

M2C_UNK func_02003d24();

void func_020049d8(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x44) == 0) {
        return;
    }
    func_02003d24();
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
}
