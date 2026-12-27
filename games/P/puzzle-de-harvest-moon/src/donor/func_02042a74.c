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
} data_020769a0;
extern s32 func_02043588(void);
extern void func_0204359c(s32);
extern void func_02042ba4(s32, M *);
extern void func_0204247c(M *);
void func_02042a74(M *m) {
    s32 e   = func_02043588();
    s32 cur = data_020769a0.cur;
    if (m->owner == cur) {
        if (--m->count == 0) {
            func_02042ba4(cur, m);
            m->owner = 0;
            func_0204247c(m);
        }
    }
    func_0204359c(e);
}
