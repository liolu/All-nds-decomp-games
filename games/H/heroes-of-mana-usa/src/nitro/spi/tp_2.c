#include "m2c.h"
#include "system_state.h"

s32 PXI_Init();

s32 PXI_SetFifoRecvCallback(s32, s32 *);

s32 PXI_IsCallbackReady(s32, s32);

extern s32 TPi_TpCallback;

void TP_Init(void) {
    if (TPi_Work.unk_0 != 0) {
        return;
    }
    TPi_Work.unk_0 = 1U;
    PXI_Init();
    TPi_Work.index_s16         = 0;
    TPi_Work.callback          = 0;
    TPi_Work.samplingBufs      = 0;
    TPi_Work.state_s16         = 0;
    TPi_Work.calibrate_flg_s16 = 0;
    TPi_Work.busyFlags_s16     = 0;
    TPi_Work.errorFlags_s16    = 0;
    do {

    } while (PXI_IsCallbackReady(6, 1) == 0);
    PXI_SetFifoRecvCallback(6, &TPi_TpCallback);
}
