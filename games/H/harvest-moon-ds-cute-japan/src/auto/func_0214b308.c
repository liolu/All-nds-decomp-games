/* func_02077360 from https://github.com/GoldieLeGenie/DQIV-DECOMP libs/NitroSDK/src/os/os_irqwait.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef volatile u32 vu32;
typedef struct UnkIrqCallbackInfo {
    void (*func)(void *);
    u32 enable;
    void *arg;
} UnkIrqCallbackInfo;
extern u8 data_027c0000[];
extern UnkIrqCallbackInfo data_022ed228[8];
extern u16 data_021ed294[8];
extern u32 func_0214b3e0(u32 mask);
void func_0214b308(int index) {
    u32 mask             = 1 << data_021ed294[index];
    void (*func)(void *) = data_022ed228[index].func;

    data_022ed228[index].func = 0;
    if (func != 0) {
        func(data_022ed228[index].arg);
    }

    (*(vu32 *) ((u32) data_027c0000 + 0x3FF8)) |= mask;

    if (!data_022ed228[index].enable) {
        func_0214b3e0(mask);
    }
}
