/* compiler: 2.0/sp1p5  */
/* MI_DmaFill32Async from blue-dragon-awakened-shadow/src/auto/MI_DmaFill32Async.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef long s32;
typedef unsigned long u32;
extern void func_020071a4(s32 n);
extern u32 _Z20DisableIRQInterruptsv(void);
extern void _Z20SetIRQInterruptStatei(u32 s);
extern void _Z24SetDMACompletionCallbackiPFviEi(s32 n, void (*cb)(void *), void *arg);
extern void func_01ff8530(s32 n, u32 ctrl, u32 src, u32 cnt);
void func_02007048(s32 dmaNo, u32 dest, u32 data, u32 size, void (*callback)(void *), void *arg) {
    u32 state;
    if (size == 0) {
        if (callback != ((void *) 0)) {
            callback(arg);
        }
        return;
    }
    func_020071a4(dmaNo);
    if (callback != ((void *) 0)) {
        _Z24SetDMACompletionCallbackiPFviEi(dmaNo, callback, arg);
        state                                               = _Z20DisableIRQInterruptsv();
        *(volatile u32 *) (0x04000000 + (dmaNo * 4) + 0xE0) = data;
        func_01ff8530(dmaNo, 0x040000E0 + (dmaNo * 4), dest, (size >> 2) | 0xC5000000);
        _Z20SetIRQInterruptStatei(state);
        return;
    }
    state                                               = _Z20DisableIRQInterruptsv();
    *(volatile u32 *) (0x04000000 + (dmaNo * 4) + 0xE0) = data;
    func_01ff8530(dmaNo, 0x040000E0 + (dmaNo * 4), dest, (size >> 2) | 0x85000000);
    _Z20SetIRQInterruptStatei(state);
}
