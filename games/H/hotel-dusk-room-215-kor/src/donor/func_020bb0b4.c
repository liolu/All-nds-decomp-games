/* compiler: 1.2/sp3  */
/* func_02023024 from atama-de-do-kotencotenco/src/donor/func_02023024.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
typedef unsigned long u32;
extern s32 func_020c2e48(void);
extern void func_020c2e5c(s32);
extern s32 func_020ba2cc(s32);
extern s32 func_020ba774(u32);
extern void func_020ba79c(s32, s32);
void func_020bb0b4(s32 a, s32 b, u32 c) {
    s32 prev;
    s32 irq;
    if (b == 0) {
        return;
    }
    irq  = func_020c2e48();
    prev = func_020ba2cc(b);
    if (a == func_020ba774(c)) {
        func_020ba79c(c, 0);
    }
    func_020ba2cc(prev);
    func_020c2e5c(irq);
}
