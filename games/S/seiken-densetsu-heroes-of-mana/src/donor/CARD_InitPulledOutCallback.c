/* compiler: 1.2/b56  */
/* func_0211a9a4 from advance-wars-dual-strike/src/auto/func_0211a9a4.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK PXI_Init();
extern M2C_UNK PXI_SetFifoRecvCallback();
extern s32 data_0203cda4;
extern M2C_UNK CARDi_PulledOutCallback;
void CARD_InitPulledOutCallback(void) {
    PXI_Init();
    PXI_SetFifoRecvCallback(0xE, &CARDi_PulledOutCallback);
    data_0203cda4 = 0;
}
