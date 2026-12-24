/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* MI_SendGXCommandAsync from blue-dragon-awakened-shadow/src/donor/MI_SendGXCommandAsync.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef unsigned int u32;
typedef int s32;
typedef volatile u32 vu32;
typedef s32 BOOL;
extern void func_020071a4(u32 dmaNo);
typedef void (*UnkDmaCallback)(void *arg);
typedef void (*UnkIrqHandler)(void);
typedef struct {
    volatile BOOL isBusy;
    u32 dmaNo;
    u32 src;
    u32 size;
    UnkDmaCallback callback;
    void *arg;
    u32 fifoCond;
    UnkIrqHandler fifoIntrHandler;
} UnkGxCmdDmaState;
extern UnkGxCmdDmaState data_02081e0c;
extern void _Z19SetInterruptHandlerjPKv(u32 mask, UnkIrqHandler handler);
extern UnkIrqHandler func_020048a4(u32 mask);
extern void _Z24EnableSpecificInterruptsj(u32 mask);
extern void func_0200730c(u32 dmaNo, u32 src, u32 size, u32 dir);
extern void func_02007458(void);
static inline void UnkCallCallback(UnkDmaCallback callback, void *arg) {
    if (callback) {
        callback(arg);
    }
}
void func_02007360(u32 dmaNo, const void *src, u32 size, UnkDmaCallback callback, void *arg) {
    u32 e;

    if (size == 0) {
        UnkCallCallback(callback, arg);
        return;
    }
    while (data_02081e0c.isBusy) {
    }
    while (!((((*(vu32 *) 0x04000600) & 0x7000000) >> 24) & 2)) {
    }
    data_02081e0c.isBusy   = 1;
    data_02081e0c.dmaNo    = dmaNo;
    data_02081e0c.src      = (u32) src;
    data_02081e0c.size     = size;
    data_02081e0c.callback = callback;
    data_02081e0c.arg      = arg;
    func_0200730c(dmaNo, (u32) src, size, 0);
    func_020071a4(dmaNo);

    e                             = _Z20DisableIRQInterruptsv();
    data_02081e0c.fifoCond        = ((*(vu32 *) 0x04000600) & 0xc0000000) >> 30;
    data_02081e0c.fifoIntrHandler = func_020048a4(0x200000);
    (*(vu32 *) 0x04000600)        = ((*(vu32 *) 0x04000600) & ~0xc0000000) | 0x40000000;
    _Z19SetInterruptHandlerjPKv(0x200000, func_02007458);
    _Z24EnableSpecificInterruptsj(0x200000);
    func_02007458();
    _Z20SetIRQInterruptStatei(e);
}
extern void func_02007458(void);
