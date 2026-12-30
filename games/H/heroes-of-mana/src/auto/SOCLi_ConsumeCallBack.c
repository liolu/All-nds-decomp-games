#include "m2c.h"

s32 SOCLi_ConsumeCPSBuffer(s32);

void SOCLi_ConsumeCallBack(void *command) {
    SOCLi_ConsumeCPSBuffer(M2C_FIELD(command, s32 *, 4));
}
