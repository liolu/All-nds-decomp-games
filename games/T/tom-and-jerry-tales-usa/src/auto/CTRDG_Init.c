typedef int s32;

typedef struct CTRDGState {
    s32 unk_00;
    s32 unk_04;
    s32 initialized;
    s32 unk_0c;
    s32 unk_10;
    s32 unk_14;
    s32 unk_18;
} CTRDGState;

void PXI_Init(void);
void PXI_SetFifoRecvCallback(s32 fifoID, void *callback);
s32 PXI_IsCallbackReady(s32 fifoID, s32 proc);
void CTRDGi_InitCommon(void);
void CTRDG_Enable(s32 enable);
void CTRDGi_InitModuleInfo(void);
void CTRDGi_InitTaskThread(void *info);
extern CTRDGState data_021b38c0;
extern char data_021b39a0[];
extern char CTRDGi_CallbackForInitModuleInfo[];
extern char CTRDGi_PulledOutCallback[];
extern char CTRDGi_CallbackForSetPhi[];

void CTRDG_Init(void) {
    if (data_021b38c0.initialized != 0) {
        return;
    }
    data_021b38c0.initialized = 1;
    CTRDGi_InitCommon();
    data_021b38c0.unk_0c = 0;
    PXI_Init();
    do {
    } while (PXI_IsCallbackReady(0xD, 1) == 0);
    PXI_SetFifoRecvCallback(0xD, CTRDGi_CallbackForInitModuleInfo);
    CTRDGi_InitModuleInfo();
    PXI_SetFifoRecvCallback(0xD, 0);
    PXI_SetFifoRecvCallback(0xD, CTRDGi_PulledOutCallback);
    data_021b38c0.unk_18 = 0;
    CTRDGi_InitTaskThread(data_021b39a0);
    PXI_SetFifoRecvCallback(0x11, CTRDGi_CallbackForSetPhi);
    CTRDG_Enable(0);
}
