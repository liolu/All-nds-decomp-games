#include "m2c.h"

extern s32 wmInitialized;
s32 OS_ReceiveMessage(s32 *, u16 **, s32);

s32 OS_JamMessage(s32 *, u16 *, s32);

s32 DC_InvalidateRange(u16 *, s32);

extern s32 bufMsgQ;

void WMi_SetCallbackTable(s32 apiId, s32 callback) {
    M2C_FIELD((M2C_FIELD(&wmInitialized, s32 *, 4) + (apiId * 4)), s32 *, 0x18) = callback;
}

u16 *WmGetCommandBuffer4Arm7(void) {
    u16 *command;

    if (OS_ReceiveMessage(&bufMsgQ, &command, 0) == 0) {
        return NULL;
    }
    DC_InvalidateRange(command, 2);
    if (*command & 0x8000) {
        return command;
    }
    OS_JamMessage(&bufMsgQ, command, 1);
    return NULL;
}
