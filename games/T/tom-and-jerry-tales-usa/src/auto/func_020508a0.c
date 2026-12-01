#include "m2c.h"

M2C_UNK OS_SleepThread(void *);

M2C_UNK OSi_EnqueueTail(void *, void *);

s32 OS_DisableInterrupts();

M2C_UNK OS_RestoreInterrupts(s32);

extern M2C_UNK OSi_ThreadInfo;

void func_020508a0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 4)   = 0;
    M2C_FIELD(arg0, s32 *, 0)   = 0;
    M2C_FIELD(arg0, s32 *, 8)   = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
}
