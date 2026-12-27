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
} data_020d0044;
extern s32 func_02017dbc(void);
extern void func_02017dd0(s32);
extern void func_020173fc(s32, M *);
s32 func_02017388(M *m) {
    s32 e   = func_02017dbc();
    s32 cur = data_020d0044.cur;
    s32 r;
    if (m->owner == 0) {
        m->owner = cur;
        m->count++;
        func_020173fc(cur, m);
        r = 1;
    } else if (m->owner == cur) {
        m->count++;
        r = 1;
    } else {
        r = 0;
    }
    func_02017dd0(e);
    return r;
}
