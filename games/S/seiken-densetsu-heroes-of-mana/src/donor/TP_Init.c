/* compiler: 1.2/b56  */
/* func_02117dc8 from advance-wars-dual-strike/src/auto/func_02117dc8.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK PXI_Init();
extern s32 PXI_IsCallbackReady();
extern M2C_UNK PXI_SetFifoRecvCallback();
extern u16 data_0203c410;
extern M2C_UNK data_0203c414;
extern M2C_UNK TPi_TpCallback;
void TP_Init(void) {
    if (data_0203c410 != 0) {
        return;
    }
    data_0203c410 = 1;
    PXI_Init();
    (*(s16 *) ((s8 *) (&data_0203c414) + (0x32))) = 0;
    (*(s16 *) ((s8 *) (&data_0203c414) + (0x36))) = 0;
    (*(s16 *) ((s8 *) (&data_0203c414) + (0xC)))  = 0;
    (*(s32 *) ((s8 *) (&data_0203c414) + (0)))    = 0;
    (*(s32 *) ((s8 *) (&data_0203c414) + (0x10))) = 0;
    (*(s16 *) ((s8 *) (&data_0203c414) + (0x30))) = 0;
    (*(s16 *) ((s8 *) (&data_0203c414) + (0x34))) = 0;
    do {

    } while (PXI_IsCallbackReady(6, 1) == 0);
    PXI_SetFifoRecvCallback(6, &TPi_TpCallback);
}
