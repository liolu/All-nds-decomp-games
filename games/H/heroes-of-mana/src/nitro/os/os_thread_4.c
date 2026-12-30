#include "m2c.h"

s32 OSi_ExitThread_ArgSpecified(s32, s32);

s32 OS_DisableInterrupts();

extern s32 OSi_SystemCallbackInSwitchThread;

void OS_ExitThread(void) {
    OS_DisableInterrupts();
    OSi_ExitThread_ArgSpecified(M2C_FIELD(&OSi_SystemCallbackInSwitchThread, s32 *, 0x28), 0);
}
