/* compiler: 2.0/sp1p5  */
/* OS_WaitIrq from blue-dragon-awakened-shadow/src/auto/OS_WaitIrq.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
typedef unsigned long u32;
extern char data_027e0000[];
extern u8 data_027e00c0[];
extern s32 _Z20DisableIRQInterruptsv(void);
extern void _Z20SetIRQInterruptStatei(s32 state);
extern void func_020044b0(void *queue);
void func_0200373c(s32 clear, u32 mask) {
    s32 state;
    u32 *flags;
    u8 *base;

    state = _Z20DisableIRQInterruptsv();
    if (clear != 0) {
        base = data_027e0000;
        *(u32 *) (base + 0x3ff8) &= ~mask;
    }
    _Z20SetIRQInterruptStatei(state);
    base = data_027e0000;
    if ((mask & *(u32 *) (base + 0x3ff8)) == 0) {
        flags = (u32 *) (base + 0x3ff8);
        do {
            func_020044b0(data_027e00c0);
        } while ((mask & *flags) == 0);
    }
}
