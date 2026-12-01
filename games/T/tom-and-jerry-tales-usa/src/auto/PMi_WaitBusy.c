/* PMi_WaitBusy from projets/heroes-of-mana/src/auto/PMi_WaitBusy.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef unsigned long u32;
extern s32 func_02051828();
extern void PXIi_HandlerRecvFifoNotEmpty();
extern struct {
    u32 pad[6];
    s32 busy;
} PMi_IsInit;
extern s32 data_021b2484;
void PMi_WaitBusy(void) {
    s32 *p = &data_021b2484;
    if (PMi_IsInit.busy == 0) {
        return;
    }
    do {
        if (func_02051828() == 0x12) {
            PXIi_HandlerRecvFifoNotEmpty();
        }
    } while (*p != 0);
}
