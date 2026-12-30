/* compiler: 1.2/sp2p3  */
/* func_0200ffe8 from gakuen-alice-waku-waku-happy-friends/src/auto/func_0200ffe8.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 OS_DisableInterrupts();
extern M2C_UNK OS_RestoreInterrupts(s32);
extern M2C_UNK PXI_SetFifoRecvCallback(M2C_UNK, M2C_UNK);
extern M2C_UNK WmClearFifoRecvFlag();
extern s32 WMi_CheckStateEx(M2C_UNK, M2C_UNK);
extern s32 WMi_CheckInitialized();
extern s16 data_0203cda8;
extern s32 wmInitialized;
s32 WM_Finish(void) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r4 = OS_DisableInterrupts();
    if (WMi_CheckInitialized() != 0) {
        OS_RestoreInterrupts(temp_r4);
        return 3;
    }
    temp_r0 = WMi_CheckStateEx(1, 0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    WmClearFifoRecvFlag();
    PXI_SetFifoRecvCallback(0xA, 0);
    wmInitialized = 0;
    data_0203cda8 = 0;
    OS_RestoreInterrupts(temp_r4);
    return 0;
}
