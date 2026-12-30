#include "m2c.h"

s32 PXI_IsCallbackReady(s32, s32);
s32 PXI_SetFifoRecvCallback(s32, s32 *);
s32 WaitByLoop(s32);
s32 NVRAMm_ExecuteCommand(s32, s32, s32, s32);
extern s32 Callback_NVRAM;

s32 writeDisableNvram(void) {
    do {

    } while (PXI_IsCallbackReady(4, 1) == 0);
    PXI_SetFifoRecvCallback(4, &Callback_NVRAM);
loop_3:
    if (NVRAMm_ExecuteCommand(7, 0, 0, 0) != 1) {
        WaitByLoop(0x40000);
        goto loop_3;
    }
    return 1;
}
