#include "m2c.h"
#include "system_state.h"

s32 PXI_Init();

s32 PXI_SetFifoRecvCallback(s32, s32 *);

s32 PXI_IsCallbackReady(s32, s32);

s32 CTRDGi_InitCommon();

s32 CTRDG_Enable(s32);

s32 CTRDGi_InitModuleInfo();

s32 CTRDGi_InitTaskThread(s32 *);

extern M2C_UNK data_02041720;
extern s32 CTRDGi_CallbackForInitModuleInfo;
extern s32 CTRDGi_PulledOutCallback;
extern s32 CTRDGi_CallbackForSetPhi;

void CTRDG_Init(void) {
    if (CTRDGi_PulledOutWork.unk_8 != 0) {
        return;
    }
    CTRDGi_PulledOutWork.unk_8 = 1;
    CTRDGi_InitCommon();
    CTRDGi_PulledOutWork.isPulledOut = 0;
    PXI_Init();
    do {

    } while (PXI_IsCallbackReady(0xD, 1) == 0);
    PXI_SetFifoRecvCallback(0xD, &CTRDGi_CallbackForInitModuleInfo);
    CTRDGi_InitModuleInfo();
    PXI_SetFifoRecvCallback(0xD, NULL);
    PXI_SetFifoRecvCallback(0xD, &CTRDGi_PulledOutCallback);
    CTRDGi_PulledOutWork.userCallback = 0;
    CTRDGi_InitTaskThread(&data_02041720);
    PXI_SetFifoRecvCallback(0x11, &CTRDGi_CallbackForSetPhi);
    CTRDG_Enable(0);
}
