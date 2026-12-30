#include "m2c.h"

void OS_InitMessageQueue(void *queue, s32 msgArray, s32 msgCount) {
    M2C_FIELD(queue, s32 *, 4)    = 0;
    M2C_FIELD(queue, s32 *, 0)    = 0;
    M2C_FIELD(queue, s32 *, 0xC)  = 0;
    M2C_FIELD(queue, s32 *, 8)    = 0;
    M2C_FIELD(queue, s32 *, 0x10) = msgArray;
    M2C_FIELD(queue, s32 *, 0x14) = msgCount;
    M2C_FIELD(queue, s32 *, 0x18) = 0;
    M2C_FIELD(queue, s32 *, 0x1C) = 0;
}
