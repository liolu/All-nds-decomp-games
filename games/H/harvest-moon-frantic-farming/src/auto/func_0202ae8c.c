/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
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
extern u8 data_027e0000[];
extern UnkIrqCallbackInfo data_02100fb8[8];
extern u16 data_020e42b8[8];
extern u32 func_0202b120(u32 mask);
void func_0202ae8c(int index) {
    u32 mask             = 1 << data_020e42b8[index];
    void (*func)(void *) = data_02100fb8[index].func;

    data_02100fb8[index].func = 0;
    if (func != 0) {
        func(data_02100fb8[index].arg);
    }

    (*(vu32 *) ((u32) data_027e0000 + 0x3FF8)) |= mask;

    if (!data_02100fb8[index].enable) {
        func_0202b120(mask);
    }
}
