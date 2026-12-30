#include "m2c.h"
s32 PXI_IsCallbackReady(s32, s32);
void PXI_SetFifoRecvCallback(s32, void (*)(void));
void DC_StoreRange(void *, u32);
void WaitByLoop(s32);
s32 NVRAMm_ExecuteCommand(s32, s32, s32, s32);
void Callback_NVRAM(void);
void writeNvram(s32 a, u32 b, void *c) {
    while (PXI_IsCallbackReady(4, 1) == 0) {
    }
    PXI_SetFifoRecvCallback(4, Callback_NVRAM);
    DC_StoreRange(c, b);
    for (;;) {
        if (NVRAMm_ExecuteCommand(2, a, b, (s32) c) == 1) {
            return;
        }
        WaitByLoop(0x40000);
    }
}
