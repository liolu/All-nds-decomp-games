/* compiler: 2.0/sp1p5  */
/* MI_WaitDma from blue-dragon-awakened-shadow/src/auto/MI_WaitDma.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef unsigned long u32;
extern u32 _Z20DisableIRQInterruptsv(void);
extern void _Z20SetIRQInterruptStatei(u32);
void func_020071a4(s32 ch) {
    u32 flags;
    volatile u32 *cnt;
    u32 *sad;
    flags = _Z20DisableIRQInterruptsv();
    cnt   = (volatile u32 *) (0x4000000 + ((ch * 3 + 2) * 4 + 0xb0));
    while (*cnt & 0x80000000) {
    }
    if (ch == 0) {
        sad        = (u32 *) (0x4000000 + ch * 12 + 0xb0);
        *sad       = 0;
        *(sad + 1) = 0;
        *(sad + 2) = 0x81400001;
    }
    _Z20SetIRQInterruptStatei(flags);
}
