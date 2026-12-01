#include "m2c.h"

M2C_UNK OSi_RemoveSpecifiedLinkFromQueue(s32, void *);

M2C_UNK func_0204ff1c(void *);

M2C_UNK OS_WakeupThread(void *);

M2C_UNK func_02050398();

M2C_UNK OS_DisableScheduler();

M2C_UNK OS_EnableScheduler();

M2C_UNK OSi_UnlockAllMutex(void *);

M2C_UNK OS_Terminate();

extern M2C_UNK OSi_SystemCallbackInSwitchThread;

M2C_UNK OSi_InsertLinkToQueue(s32, void *);

s32 OS_DisableInterrupts();

M2C_UNK OS_RestoreInterrupts(s32);

void OS_SleepThread(s32 arg0) {
    s32 temp_r4;
    void *temp_r5;

    temp_r4 = OS_DisableInterrupts();
    temp_r5 = *M2C_FIELD(&OSi_SystemCallbackInSwitchThread, void ***, 8);
    if (arg0 != 0) {
        M2C_FIELD(temp_r5, s32 *, 0x78) = arg0;
        OSi_InsertLinkToQueue(arg0, temp_r5);
    }
    M2C_FIELD(temp_r5, s32 *, 0x64) = 0;
    func_02050398();
    OS_RestoreInterrupts(temp_r4);
}
