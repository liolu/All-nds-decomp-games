/* compiler: 1.2/sp2p3  */
/* func_0200e064 from atama-de-do-kotencotenco/src/donor/func_0200e064.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern s32 OS_GetCpsrIrq();
extern M2C_UNK PXIi_HandlerRecvFifoNotEmpty();
extern s32 data_0203c464;
void PMi_WaitBusy(void) {
    if (data_0203c464 == 0) {
        return;
    }
    do {
        if (OS_GetCpsrIrq() == 0x80) {
            PXIi_HandlerRecvFifoNotEmpty();
        }
    } while (data_0203c464 != 0);
}
