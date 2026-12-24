/* compiler: 2.0/sp1p5  */
/* PXI_SetFifoRecvCallback from blue-dragon-awakened-shadow/src/auto/PXI_SetFifoRecvCallback.c (same code in another game of
 * this workspace), reused by tools/donor_match.py */
typedef unsigned long u32;
extern void *data_020839a8[];
extern u32 _Z20DisableIRQInterruptsv(void);
extern void _Z20SetIRQInterruptStatei(u32 state);
void func_02008c14(u32 index, void (*callback)(void)) {
    u32 *words = (u32 *) 0x027FFC00;
    u32 state;

    state                = _Z20DisableIRQInterruptsv();
    data_020839a8[index] = callback;
    if (callback != ((void *) 0)) {
        words[0x388 / 4] |= (1 << index);
    } else {
        words[0x388 / 4] &= ~(1 << index);
    }
    _Z20SetIRQInterruptStatei(state);
}
