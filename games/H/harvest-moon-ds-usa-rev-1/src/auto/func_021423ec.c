/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02077594 from https://github.com/GoldieLeGenie/DQIV-DECOMP libs/NitroSDK/src/os/os_interrupt.c (license: none), reused
 * by tools/donor_match.py */
typedef unsigned int u32;
typedef struct UnkIrqCallbackInfo {
    void (*func)(void *);
    u32 enable;
    void *arg;
} UnkIrqCallbackInfo;
extern UnkIrqCallbackInfo data_022c9c48[8];
extern void func_021423ec(u32 dmaNo, void (*func)(void *), void *arg);
extern u32 func_021424a8(u32 mask);
extern UnkIrqCallbackInfo data_022c9c48[8];
void func_021423ec(u32 dmaNo, void (*func)(void *), void *arg) {
    u32 mask                    = 1 << (dmaNo + 8);
    data_022c9c48[dmaNo].func   = func;
    data_022c9c48[dmaNo].arg    = arg;
    data_022c9c48[dmaNo].enable = func_021424a8(mask) & mask;
}
u32 func_021424a8(u32 mask);
