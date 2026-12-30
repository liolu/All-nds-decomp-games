#include "m2c.h"

s32 OSi_ExitThread(s32);

s32 OS_InitContext(void *, s32 (*)(s32));

s32 OS_LoadContext(void *);

extern s32 OSi_SystemCallbackInSwitchThread;

void OSi_ExitThread_ArgSpecified(void *thread, s32 arg) {
    if (M2C_FIELD(&OSi_SystemCallbackInSwitchThread, s32 *, 0x1C) != 0) {
        OS_InitContext(thread, OSi_ExitThread);
        M2C_FIELD(thread, s32 *, 4) = arg;
        M2C_FIELD(thread, s32 *, 0) |= 0x80;
        M2C_FIELD(thread, s32 *, 0x64) = 1;
        OS_LoadContext(thread);
        return;
    }
    OSi_ExitThread(arg);
}
