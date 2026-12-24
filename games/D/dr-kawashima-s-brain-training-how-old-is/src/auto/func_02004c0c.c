/* compiler: 1.2/sp3 */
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
extern UnkIrqCallbackInfo data_020d61bc[8];
extern u16 data_020cb188[8];
extern u32 func_02004cd8(u32 mask);
void func_02004c0c(int index) {
    u32 mask             = 1 << data_020cb188[index];
    void (*func)(void *) = data_020d61bc[index].func;

    data_020d61bc[index].func = 0;
    if (func != 0) {
        func(data_020d61bc[index].arg);
    }

    (*(vu32 *) ((u32) data_027e0000 + 0x3FF8)) |= mask;

    if (!data_020d61bc[index].enable) {
        func_02004cd8(mask);
    }
}
