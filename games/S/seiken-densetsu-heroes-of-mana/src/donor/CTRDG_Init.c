/* compiler: 1.2/sp2p3  */
/* func_0200feb4 from atama-de-do-kotencotenco/src/donor/func_0200feb4.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK PXI_Init();
extern s32 PXI_IsCallbackReady(M2C_UNK, M2C_UNK);
extern M2C_UNK PXI_SetFifoRecvCallback(M2C_UNK, M2C_UNK *);
extern M2C_UNK CTRDG_Enable(M2C_UNK);
extern M2C_UNK CTRDGi_InitCommon();
extern M2C_UNK CTRDGi_InitModuleInfo();
extern M2C_UNK CTRDGi_InitTaskThread(M2C_UNK *);
extern s32 data_0203d9c4;
extern s32 data_0203d9c8;
extern s32 data_0203d9cc;
extern M2C_UNK data_0203daa0;
extern M2C_UNK CTRDGi_CallbackForSetPhi;
extern M2C_UNK CTRDGi_PulledOutCallback;
extern M2C_UNK CTRDGi_CallbackForInitModuleInfo;
void CTRDG_Init(void) {
    if (data_0203d9c4 != 0) {
        return;
    }
    data_0203d9c4 = 1;
    CTRDGi_InitCommon();
    data_0203d9c8 = 0;
    PXI_Init();
    do {

    } while (PXI_IsCallbackReady(0xD, 1) == 0);
    PXI_SetFifoRecvCallback(0xD, &CTRDGi_CallbackForInitModuleInfo);
    CTRDGi_InitModuleInfo();
    PXI_SetFifoRecvCallback(0xD, ((void *) 0));
    PXI_SetFifoRecvCallback(0xD, &CTRDGi_PulledOutCallback);
    data_0203d9cc = 0;
    CTRDGi_InitTaskThread(&data_0203daa0);
    PXI_SetFifoRecvCallback(0x11, &CTRDGi_CallbackForSetPhi);
    CTRDG_Enable(0);
}
