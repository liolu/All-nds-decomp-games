/* compiler: 2.0/sp1p5  */
/* PXI_SetFifoRecvCallback from blue-dragon-awakened-shadow/src/auto/PXI_SetFifoRecvCallback.c (same code in another game of this workspace), reused by tools/donor_match.py */
typedef unsigned long u32;
extern void *data_020a7de8[];
extern u32 func_0200e9a4(void);
extern void func_0200e9b8(u32 state);
void func_02010de0(u32 index, void (*callback)(void)) {
    u32 *words = (u32 *) 0x027FFC00;
    u32 state;

    state                        = func_0200e9a4();
    data_020a7de8[index] = callback;
    if (callback != ((void *) 0) ) {
        words[0x388 / 4] |= (1 << index);
    } else {
        words[0x388 / 4] &= ~(1 << index);
    }
    func_0200e9b8(state);
}
