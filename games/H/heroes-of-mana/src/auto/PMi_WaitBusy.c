#include "m2c.h"
s32 OS_GetProcMode();
void PXIi_HandlerRecvFifoNotEmpty();
extern struct {
    u32 pad[6];
    s32 busy;
} data_0203a66c;
extern s32 data_0203a684;

void PMi_WaitBusy(void) {
    s32 *p = &data_0203a684;
    if (data_0203a66c.busy == 0) {
        return;
    }
    do {
        if (OS_GetProcMode() == 0x12) {
            PXIi_HandlerRecvFifoNotEmpty();
        }
    } while (*p != 0);
}
