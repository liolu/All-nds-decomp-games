/* compiler: 2.0/sp1p5  */
/* func_0200e4c4 from city-life-ds/src/auto/func_0200e4c4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
extern s32 _Z20DisableIRQInterruptsv(void);
extern void _Z20SetIRQInterruptStatei(s32);
extern u16 func_02004da8(void *);
extern s32 func_02004cf0(u32);
extern void WaitByLoop(s32);
void func_0200dc54(u32 a, u32 *b) {
    while (1) {
        b[1] = _Z20DisableIRQInterruptsv();
        b[0] = func_02004da8((void *) 0x27fffe8) & 0x40;
        if (b[0] != 0) {
            return;
        }
        if (func_02004cf0(a) == 0) {
            return;
        }
        _Z20SetIRQInterruptStatei(b[1]);
        WaitByLoop(1);
    }
}
