/* func_02077594 from https://github.com/GoldieLeGenie/DQIV-DECOMP libs/NitroSDK/src/os/os_interrupt.c (license: none), reused
 * by tools/donor_match.py */
typedef unsigned int u32;
typedef struct UnkIrqCallbackInfo {
    void (*func)(void *);
    u32 enable;
    void *arg;
} UnkIrqCallbackInfo;
extern UnkIrqCallbackInfo data_022ed228[8];
extern void func_0214b4e0(u32 dmaNo, void (*func)(void *), void *arg);
extern u32 func_0214b428(u32 mask);
extern UnkIrqCallbackInfo data_022ed228[8];
void func_0214b4e0(u32 dmaNo, void (*func)(void *), void *arg) {
    u32 mask                    = 1 << (dmaNo + 8);
    data_022ed228[dmaNo].func   = func;
    data_022ed228[dmaNo].arg    = arg;
    data_022ed228[dmaNo].enable = func_0214b428(mask) & mask;
}
u32 func_0214b428(u32 mask);
