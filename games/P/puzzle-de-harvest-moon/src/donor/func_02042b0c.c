/* compiler: 2.0/sp1p5  */
/* func_02140850 from harvest-moon-ds/src/auto/func_02140850.c (same code in another game of this workspace), reused by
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
extern void func_02042b80(s32, M *);
s32 func_02042b0c(M *m) {
    s32 e   = func_02043588();
    s32 cur = data_020769a0.cur;
    s32 r;
    if (m->owner == 0) {
        m->owner = cur;
        m->count++;
        func_02042b80(cur, m);
        r = 1;
    } else if (m->owner == cur) {
        m->count++;
        r = 1;
    } else {
        r = 0;
    }
    func_0204359c(e);
    return r;
}
