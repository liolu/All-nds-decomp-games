/* compiler: 1.2/sp3  */
/* func_02023024 from atama-de-do-kotencotenco/src/donor/func_02023024.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
typedef unsigned long u32;
extern s32 func_020c306c(void);
extern void func_020c3080(s32);
extern s32 func_020b9170(s32);
extern s32 func_020b8cf0(u32);
extern void func_020b8cd4(s32, s32);
void func_020b991c(s32 a, s32 b, u32 c) {
    s32 prev;
    s32 irq;
    if (b == 0) {
        return;
    }
    irq  = func_020c306c();
    prev = func_020b9170(b);
    if (a == func_020b8cf0(c)) {
        func_020b8cd4(c, 0);
    }
    func_020b9170(prev);
    func_020c3080(irq);
}
