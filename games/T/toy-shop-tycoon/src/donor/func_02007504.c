/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* MIi_DMACallback from blue-dragon-awakened-shadow/src/donor/MIi_DMACallback.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned int u32;
typedef int s32;
typedef volatile u32 vu32;
typedef s32 BOOL;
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
extern void func_02004a1c(u32 mask);
extern void func_02007504(void *arg);
static inline void UnkCallCallback(UnkDmaCallback callback, void *arg) {
    if (callback) {
        callback(arg);
    }
}
void func_02007504(void *arg) {
    func_02004a1c(0x200000);
    (*(vu32 *) 0x04000600) = (data_02081e0c.fifoCond << 30) | ((*(vu32 *) 0x04000600) & ~0xc0000000);
    _Z19SetInterruptHandlerjPKv(0x200000, data_02081e0c.fifoIntrHandler);
    data_02081e0c.isBusy = 0;
    UnkCallCallback(data_02081e0c.callback, data_02081e0c.arg);
}
