/* compiler: 2.0/sp1p5  */
/* func_02147c88 from harvest-moon-ds/src/auto/func_02147c88.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef unsigned long u32;
extern s32 func_02043588(void);
extern s32 func_02041db0(u32);
extern s32 func_02041cf8(s32);
extern void func_0204359c(s32);
extern void WaitByLoop(s32);
typedef struct {
    s32 a, b;
} O;
void func_0205160c(s32 id, O *o) {
    for (;;) {
        o->b = func_02043588();
        if ((o->a = func_02041db0(0x27FFFE8) & 0x40) != 0) {
            return;
        }
        if (func_02041cf8(id) == 0) {
            return;
        }
        func_0204359c(o->b);
        WaitByLoop(1);
    }
}
