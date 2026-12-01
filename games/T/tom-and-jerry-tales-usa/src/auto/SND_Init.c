#include "m2c.h"

M2C_UNK OS_InitMutex(M2C_UNK *);

M2C_UNK SND_CommandInit();

M2C_UNK SND_AlarmInit();

extern s32 data_021b07b8;

extern M2C_UNK sSndMutex;

M2C_UNK OS_LockMutex(M2C_UNK *);

M2C_UNK func_02050964(M2C_UNK *);

void SND_Init(void) {
    if (data_021b07b8 != 0) {
        return;
    }
    data_021b07b8 = 1;
    OS_InitMutex(&sSndMutex);
    SND_CommandInit();
    SND_AlarmInit();
}
