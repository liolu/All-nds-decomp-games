#include "m2c.h"

s32 OS_SendMessage(s32 *, s32, s32);

s32 DC_StoreRange(s32, s32);

s32 MI_CpuCopy8(s32, s32, s32);

s32 PXI_SendWordByFifo(s32, s32, s32);

s32 WmGetCommandBuffer4Arm7();

extern s32 bufMsgQ;
extern s32 wmInitialized;

s32 WMi_SendCommandDirect(s32 data, s32 length) {
    s32 command;
    s32 sent;

    command = WmGetCommandBuffer4Arm7();
    if (command == 0) {
        return 8;
    }
    MI_CpuCopy8(data, command, length);
    DC_StoreRange(command, length);
    sent = PXI_SendWordByFifo(0xA, command, 0);
    OS_SendMessage(&bufMsgQ, command, 1);
    if (sent < 0) {
        return 8;
    }
    return 2;
}

s32 WMi_GetSystemWork(void) {
    return M2C_FIELD(&wmInitialized, s32 *, 4);
}
