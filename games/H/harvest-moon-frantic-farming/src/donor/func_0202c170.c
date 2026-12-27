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
} data_02101040;
extern s32 func_0202cc6c(void);
extern void func_0202cc80(s32);
extern void func_0202c2a0(s32, M *);
extern void func_0202bb78(M *);
void func_0202c170(M *m) {
    s32 e   = func_0202cc6c();
    s32 cur = data_02101040.cur;
    if (m->owner == cur) {
        if (--m->count == 0) {
            func_0202c2a0(cur, m);
            m->owner = 0;
            func_0202bb78(m);
        }
    }
    func_0202cc80(e);
}
