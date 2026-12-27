/* compiler: 2.0/sp1p5  */
/* func_021407b8 from harvest-moon-ds/src/auto/func_021407b8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef struct {
    s32 a;
    s32 b;
    s32 owner;
    s32 count;
} M;
extern struct {
    s32 a;
    s32 cur;
} data_02279d24;
extern s32 func_020c6aa8(void);
extern void func_020c6abc(s32);
extern void func_020c5d44(s32, M *);
extern void func_020c5404(M *);
void func_020c5c14(M *m) {
    s32 e   = func_020c6aa8();
    s32 cur = data_02279d24.cur;
    if (m->owner == cur) {
        if (--m->count == 0) {
            func_020c5d44(cur, m);
            m->owner = 0;
            func_020c5404(m);
        }
    }
    func_020c6abc(e);
}
