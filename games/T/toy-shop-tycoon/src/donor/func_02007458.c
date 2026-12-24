/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* MIi_FIFOCallback from blue-dragon-awakened-shadow/src/donor/MIi_FIFOCallback.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef unsigned int u32;
typedef int s32;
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
extern void func_01ff8480(u32 dmaNo, const void *src, void *dest, u32 ctrl);
extern void _Z24SetDMACompletionCallbackiPFviEi(u32 dmaNo, UnkDmaCallback callback, void *arg);
extern void _Z29AcknowledgeSpecificInterruptsj(u32 mask);
extern void func_02007458(void);
extern void func_02007504(void *arg);
void func_02007458(void) {
    u32 src;
    u32 size;

    if (data_02081e0c.size == 0) {
        return;
    }
    size = data_02081e0c.size;
    if (size >= 0x1d8) {
        size = 0x1d8;
    }
    src = data_02081e0c.src;
    data_02081e0c.size -= size;
    data_02081e0c.src += size;
    if (data_02081e0c.size == 0) {
        _Z24SetDMACompletionCallbackiPFviEi(data_02081e0c.dmaNo, func_02007504, 0);
        func_01ff8480(data_02081e0c.dmaNo, (const void *) src, ((void *) 0x04000400), 0xc4400000 | (size >> 2));
        _Z29AcknowledgeSpecificInterruptsj(0x200000);
    } else {
        func_01ff8480(data_02081e0c.dmaNo, (const void *) src, ((void *) 0x04000400), 0x84400000 | (size >> 2));
        _Z29AcknowledgeSpecificInterruptsj(0x200000);
    }
}
extern void func_02007504(void *arg);
