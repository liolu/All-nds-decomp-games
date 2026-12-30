/* compiler: 1.2/sp3 */
#include "m2c.h"

void DC_InvalidateRange(void *, u32);
s32 PXI_IsCallbackReady(s32, s32);
void PXI_SetFifoRecvCallback(s32, void *);
void WaitByLoop(u32);
s32 NVRAMm_ExecuteCommand(s32, void *, u16, void *);
extern void Callback_NVRAM(void);

s32 readNvram(void *buffer, u32 size, void *callback) {
    DC_InvalidateRange(callback, size);
    do {
    } while (PXI_IsCallbackReady(4, 1) == 0);
    PXI_SetFifoRecvCallback(4, (void *) Callback_NVRAM);
    for (;;) {
        if (NVRAMm_ExecuteCommand(1, buffer, (u16) size, callback) == 1) {
            break;
        }
        WaitByLoop(0x40000);
    }
    DC_InvalidateRange(callback, size);
    return 1;
}
