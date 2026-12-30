#include "m2c.h"

extern s32 OSi_SystemCallbackInSwitchThread;

s32 OSi_GetUnusedThreadId(void) {
    return M2C_FIELD(&OSi_SystemCallbackInSwitchThread, s32 *, 0x20) =
               (M2C_FIELD(&OSi_SystemCallbackInSwitchThread, s32 *, 0x20) + 1);
}
