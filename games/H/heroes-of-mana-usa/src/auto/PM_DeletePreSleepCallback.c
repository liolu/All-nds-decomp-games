#include "m2c.h"

s32 PMi_DeleteList(s32 *, s32);
extern M2C_UNK data_0203a678;

void PM_DeletePreSleepCallback(s32 info) {
    PMi_DeleteList(&data_0203a678, info);
}
