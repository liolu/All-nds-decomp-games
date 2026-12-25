/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* StmAdvanceRead from https://github.com/tylzars/bakubrawlers libs/cri/src/cri_stm_ctl.c (license: none), reused by
 * tools/donor_match.py */
typedef struct StmIO {
    struct StmIOVt *vt;
} StmIO;
struct StmIOVt {
    int v[6];
    void (*get18)(StmIO *, int, int, void *);
    void (*put1c)(StmIO *, int, void *);
    void (*put20)(StmIO *, int, void *);
    int (*get24)(StmIO *, int);
};
typedef struct Span {
    int p;
    int n;
} Span;
typedef struct Stm {
    signed char used, state, s2, s3;
    StmIO *io;
    void *h8;
    int c;
    long long size;
    int sectors;
    int i1c, i20, i24;
    Span span;
    int i30, i34;
    int i38;
    void (*cb)(int);
    int cbarg;
    int i44;
    signed char b48, b49, b4a, b4b, b4c, b4d;
    short pad4e;
    int i50, i54, i58, i5c;
    unsigned i60;
} Stm;
typedef struct StmGlob {
    int pad0;
    int i4;
    int idxA;
    int refs;
    int i10;
    int i14;
} StmGlob;
extern StmGlob data_020b545c;
extern int data_022163dc;
extern Stm data_022163f0[10];
extern char data_020acb98[], data_020acbc4[];
extern void func_0203eda4(void), func_0203edb0(void), func_0203edbc(void), func_0203edc0(void);
extern int CriTrySetFlag(void *);
extern void CriDevAdvanceAll(void);
extern int func_02041590(void *);
extern int func_020417bc(void *);
extern void func_02040728(void *, int, void *, void *);
extern void CriDevDeallocHandle(void *);
extern void *CriDevAllocHandle(int, int, int);
extern int CriDevGetSize(void *);
extern int CriDevGetSizeByPath(int);
extern int func_020414a8(void *, int, int);
extern int CriDevGetPos(void *);
extern int func_02041500(void *, int, int);
extern void SendErrConcat(const char *, int);
extern void StmSetPos(Stm *, int);
extern void func_0203c660(void);
extern void StmAdvance(Stm *);
extern void func_0203c678(Stm *);
extern void func_0203ce00(void), func_0203ce0c(void), func_02042748(void), func_02042754(void);
extern int func_0204273c(void *);
extern int func_02042714(Stm *, int, int);
extern void StmAdvanceAllInner(void);
extern void func_020426d0(void);
extern void StmSetReadEndInner(Stm *s, int v);
void StmSetReadEnd(Stm *s, int v);
void StmSetReadEndInner(Stm *s, int v);
void func_0203c660(void);
static inline int tail(Stm *s) {
    int cfg = data_020b545c.i10;
    if (cfg >= 0 && s->i50 >= cfg) {
        s->state = 4;
        return 1;
    }
    if (s->i50 < 0x7fffffff) {
        s->i50++;
    }
    return 0;
}
void func_0203c678(Stm *s) {
    void *h   = s->h8;
    StmIO *io = s->io;
    int st    = func_02041590(h);
    func_0203ce00();
    if (s->s2 == 1) {
        if (st == 1) {
            int n;
            int sec;
            Span a;
            Span c;
            Span b;
            s->s2 = 0;
            func_0203ce0c();
            n = s->i24;
            func_02040728(&s->span, n << 11, &c, &b);
            io->vt->put20(io, 1, &c);
            io->vt->put1c(io, 0, &b);
            s->i5c += s->i24;
            s->i38 += n << 11;
            s->span.p = 0;
            s->span.n = 0;
            sec       = s->sectors;
            if (s->i5c == s->i34 && s->cb) {
                s->cb(s->cbarg);
            }
            if (s->i5c >= sec) {
                s->state = 3;
            } else if (!(s->i60 > (unsigned) s->i38 >> 11)) {
                if (s->i60 < 0xfffff) {
                    s->state = 3;
                }
            }
            s->i50 = 0;
        } else if (st == 3) {
            s->s2 = 0;
            func_0203ce0c();
            io->vt->put1c(io, 0, &s->span);
            s->span.p = 0;
            s->span.n = 0;
            if (func_020417bc(s->h8) == 0) {
                s->state = 4;
            } else {
                tail(s);
            }
        } else {
            func_0203ce0c();
        }
    } else {
        func_0203ce0c();
    }
    if (s->state == 4) {
        return;
    }
    func_0203ce00();
    if (s->s2 == 0) {
        s->s2     = 1;
        s->span.p = 0;
        s->span.n = 0;
        func_0203ce0c();
        if (s->b48 == 1 || s->b4c == 1) {
            s->s2 = 0;
            return;
        }
        if (s->sectors == 0) {
            s->s2    = 0;
            s->i24   = 0;
            s->state = 3;
            return;
        }
        if (io == 0 || io->vt == 0) {
            s->s2 = 0;
            func_0203c660();
            return;
        }
        {
            int r = io->vt->get24(io, 0);
            int n;
            Span a;
            if (s->i44 - r >= s->i20) {
                s->s2 = 0;
                return;
            }
            io->vt->get18(io, 0, s->i1c, &a);
            n = a.n / 2048;
            if (s->i34 - s->i5c <= n) {
                n = s->i34 - s->i5c;
            }
            if (n >= s->sectors - s->i5c) {
                n = s->sectors - s->i5c;
            }
            if (n >= s->i30) {
                n = s->i30;
            }
            func_020414a8(s->h8, s->c + s->i5c, 0);
            if (s->i60 != 0xfffff) {
                int x = s->i60 - s->i38 / 2048;
                if (n >= x) {
                    n = x;
                }
            }
            s->i24    = func_02041500(s->h8, n, a.p);
            s->span.p = a.p;
            s->span.n = a.n;
            if (s->i24 > 0) {
                return;
            }
            io->vt->put1c(io, 0, &s->span);
            s->span.p = 0;
            s->span.n = 0;
            s->s2     = 0;
            if (func_02041590(s->h8) != 3) {
                return;
            }
            if (func_020417bc(s->h8) == 0) {
                s->state = 4;
                return;
            }
            tail(s);
        }
    } else {
        func_0203ce0c();
    }
}
void StmAdvance(Stm *s);
void StmAdvanceAll(void);
void StmAdvanceAllInner(void);
void func_020426bc(void);
void func_020426d0(void);
void func_020426dc(void);
int func_020426e0(Stm *s, int a, int b);
int func_02042714(Stm *s, int a, int b);
void func_0203ce00(void);
void func_0203ce0c(void);
int func_0204273c(void *p);
void func_02042748(void);
void func_02042754(void);
