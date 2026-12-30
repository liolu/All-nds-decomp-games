/* compiler: 1.2/sp3  */
/* func_02023024 from atama-de-do-kotencotenco/src/donor/func_02023024.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
typedef unsigned long u32;
extern s32 func_020c3358(void);
extern void func_020c336c(s32);
extern s32 func_020b945c(s32);
extern s32 func_020b8fdc(u32);
extern void func_020b8fc0(s32, s32);
void func_020b9c08(s32 a, s32 b, u32 c) {
    s32 prev;
    s32 irq;
    if (b == 0) {
        return;
    }
    irq  = func_020c3358();
    prev = func_020b945c(b);
    if (a == func_020b8fdc(c)) {
        func_020b8fc0(c, 0);
    }
    func_020b945c(prev);
    func_020c336c(irq);
}
