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
} data_02101040;
extern s32 func_0202cc6c(void);
extern void func_0202cc80(s32);
extern void func_0202c27c(s32, M *);
s32 func_0202c208(M *m) {
    s32 e   = func_0202cc6c();
    s32 cur = data_02101040.cur;
    s32 r;
    if (m->owner == 0) {
        m->owner = cur;
        m->count++;
        func_0202c27c(cur, m);
        r = 1;
    } else if (m->owner == cur) {
        m->count++;
        r = 1;
    } else {
        r = 0;
    }
    func_0202cc80(e);
    return r;
}
