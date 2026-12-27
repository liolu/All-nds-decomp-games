/* compiler: 2.0/sp1p5  */
/* func_02147c88 from harvest-moon-ds/src/auto/func_02147c88.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef unsigned long u32;
extern s32 func_0201c04c(void);
extern s32 func_0201a140(u32);
extern s32 func_0201a088(s32);
extern void func_0201c060(s32);
extern void WaitByLoop(s32);
typedef struct {
    s32 a, b;
} O;
void func_0202d4b0(s32 id, O *o) {
    for (;;) {
        o->b = func_0201c04c();
        if ((o->a = func_0201a140(0x27FFFE8) & 0x40) != 0) {
            return;
        }
        if (func_0201a088(id) == 0) {
            return;
        }
        func_0201c060(o->b);
        WaitByLoop(1);
    }
}
