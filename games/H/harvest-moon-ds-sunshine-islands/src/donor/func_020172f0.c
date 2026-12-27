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
} data_020d0044;
extern s32 func_02017dbc(void);
extern void func_02017dd0(s32);
extern void func_02017420(s32, M *);
extern void func_02016e58(M *);
void func_020172f0(M *m) {
    s32 e   = func_02017dbc();
    s32 cur = data_020d0044.cur;
    if (m->owner == cur) {
        if (--m->count == 0) {
            func_02017420(cur, m);
            m->owner = 0;
            func_02016e58(m);
        }
    }
    func_02017dd0(e);
}
