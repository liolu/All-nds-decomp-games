/* compiler: 1.2/sp3 */
/* func_02067744 from https://github.com/GoldieLeGenie/DQIV-DECOMP libs/NitroSDK/src/mi/mi_dma_gxcommand.c (license: none),
 * reused by tools/donor_match.py */
typedef unsigned int u32;
typedef int s32;
typedef s32 BOOL;
extern void func_02007368(u32 dmaNo);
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
extern UnkGxCmdDmaState data_020d655c;
extern void func_01ff85b0(u32 dmaNo, const void *src, void *dest, u32 ctrl);
extern void _Z24SetDMACompletionCallbackiPFviEi(u32 dmaNo, UnkDmaCallback callback, void *arg);
extern void func_02007238(u32 dmaNo, u32 dmaType);
extern void func_020071d4(u32 dmaNo, u32 src, u32 size, u32 dir);
extern void func_020076a0(void *arg);
static inline void UnkCallCallback(UnkDmaCallback callback, void *arg) {
    if (callback) {
        callback(arg);
    }
}
void func_020076d8(u32 dmaNo, const void *src, u32 size, UnkDmaCallback callback, void *arg) {
    if (size == 0) {
        UnkCallCallback(callback, arg);
        return;
    }
    while (data_020d655c.isBusy) {
    }
    data_020d655c.isBusy   = 1;
    data_020d655c.dmaNo    = dmaNo;
    data_020d655c.callback = callback;
    data_020d655c.arg      = arg;
    func_02007238(dmaNo, 0x38000000);
    func_020071d4(dmaNo, (u32) src, size, 0);
    func_02007368(dmaNo);
    _Z24SetDMACompletionCallbackiPFviEi(dmaNo, func_020076a0, 0);
    func_01ff85b0(dmaNo, src, ((void *) 0x04000400), 0xfc400000 | (size >> 2));
}
void func_020076a0(void *arg);
