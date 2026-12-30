#include "m2c.h"

s32 PMi_DeleteList(s32 *, s32);
extern M2C_UNK data_0203c460;

void PM_DeletePostSleepCallback(s32 info) {
    PMi_DeleteList(&data_0203c460, info);
}
