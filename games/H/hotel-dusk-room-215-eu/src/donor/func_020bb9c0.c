/* compiler: 1.2/sp3  */
/* func_02023024 from atama-de-do-kotencotenco/src/donor/func_02023024.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
typedef unsigned long u32;
extern s32 func_020c5198(void);
extern void func_020c51ac(s32);
extern s32 func_020bb214(s32);
extern s32 func_020bad94(u32);
extern void func_020bad78(s32, s32);
void func_020bb9c0(s32 a, s32 b, u32 c) {
    s32 prev;
    s32 irq;
    if (b == 0) {
        return;
    }
    irq  = func_020c5198();
    prev = func_020bb214(b);
    if (a == func_020bad94(c)) {
        func_020bad78(c, 0);
    }
    func_020bb214(prev);
    func_020c51ac(irq);
}
