/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* StmAdvance from https://github.com/tylzars/bakubrawlers libs/cri/src/cri_stm_ctl.c (license: none), reused by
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
extern StmGlob data_022163d8;
extern int data_022163dc;
extern Stm data_022163f0[10];
extern char data_020e2908[], data_020e2934[];
extern void func_0203eda4(void), func_0203edb0(void), func_0203edbc(void), func_0203edc0(void);
extern int CriTrySetFlag(void *);
extern void CriDevAdvanceAll(void);
extern int func_0203e488(void *);
extern int func_020470e0(void *);
extern void CriSplitSpan(void *, int, void *, void *);
extern void func_0203e2f8(void *);
extern void *func_0203e050(int, int, int);
extern int func_0203e59c(void *);
extern int func_0203e4e0(int);
extern int func_0203e3a0(void *, int, int);
extern int func_0203e348(void *);
extern int CriDevRead(void *, int, int);
extern void func_02037784(const char *, int);
extern void func_02039350(Stm *, int);
extern void func_02041f84(void);
extern void func_02039968(Stm *);
extern void func_02039570(Stm *);
extern void func_02039cf8(void), func_02039d04(void), func_02042748(void), func_02042754(void);
extern int func_0204273c(void *);
extern int func_02042714(Stm *, int, int);
extern void StmAdvanceAllInner(void);
extern void func_020426d0(void);
extern void StmSetReadEndInner(Stm *s, int v);
void StmSetReadEnd(Stm *s, int v);
void StmSetReadEndInner(Stm *s, int v);
void func_02041f84(void);
static inline int tail(Stm *s) {
    int cfg = data_022163d8.i10;
    if (cfg >= 0 && s->i50 >= cfg) {
        s->state = 4;
        return 1;
    }
    if (s->i50 < 0x7fffffff) {
        s->i50++;
    }
    return 0;
}
void func_02039570(Stm *s);
void func_02039968(Stm *s) {
    if (s->s2 == 0) {
        if (s->b4c == 1) {
            s->b4c = 0;
            if (s->b4b == 0) {
                s->state = 1;
            }
        }
        if (s->b4a == 1) {
            if (s->h8) {
                void *h = s->h8;
                s->h8   = 0;
                func_0203e2f8(h);
            }
            func_02039cf8();
            s->b4a = 0;
            s->b4d = 0;
            func_02039d04();
        }
        {
            int fl;
            func_02039cf8();
            fl = 0;
            if (s->b49 == 1) {
                if (s->b49 == 1 && s->b4a == 1) {
                    return;
                }
                if (s->b4d == 0) {
                    s->b4d = 1;
                    func_02039d04();
                    fl = 1;
                    if (s->h8 == 0) {
                        s->h8 = func_0203e050(s->i54, s->i58, 0);
                        if (s->h8 == 0) {
                            func_02037784(data_020e2908, s->i54);
                            s->state = 4;
                            s->b4d   = 0;
                            s->b49   = 0;
                            return;
                        }
                    }
                }
                if (s->b4d == 1) {
                    long long x;
                    int nsec;
                    if (fl == 0) {
                        func_02039d04();
                    }
                    if (s->b49 == 1 && s->b4a == 1) {
                        return;
                    }
                    if (s->i58 == 0) {
                        x = func_0203e59c(s->h8);
                        if (x < 0) {
                            x = func_0203e4e0(s->i54);
                        }
                        nsec = (x + 0x7ff) / 0x800;
                    } else {
                        func_0203e3a0(s->h8, 0, 2);
                        nsec = func_0203e348(s->h8);
                        x    = nsec << 11;
                        func_0203e3a0(s->h8, 0, 0);
                    }
                    if (s->size == 0x7ffff800LL) {
                        s->size    = x;
                        s->sectors = nsec;
                    }
                    if (s->c > nsec) {
                        s->c = nsec;
                    }
                    if (s->sectors + s->c > nsec) {
                        int d      = nsec - s->c;
                        s->sectors = d;
                        s->size    = (long long) d << 11;
                    }
                    func_02039350(s, 0);
                    s->b49 = 0;
                    if (func_0203e488(s->h8) == 3) {
                        func_02037784(data_020e2934, s->i54);
                        if (s->h8) {
                            void *h = s->h8;
                            s->h8   = 0;
                            func_0203e2f8(h);
                        }
                        s->state = 4;
                        s->b4d   = 0;
                        s->b49   = 0;
                        return;
                    }
                }
            } else {
                func_02039d04();
            }
        }
        if (s->b4b == 1) {
            s->b4b = 0;
        }
    }
    if (s->state == 2 && s->b4d == 1 && s->b49 == 0) {
        func_02039570(s);
    }
}
void StmAdvanceAll(void);
void StmAdvanceAllInner(void);
void func_020426bc(void);
void func_020426d0(void);
void func_020426dc(void);
int func_020426e0(Stm *s, int a, int b);
int func_02042714(Stm *s, int a, int b);
void func_02039cf8(void);
void func_02039d04(void);
int func_0204273c(void *p);
void func_02042748(void);
void func_02042754(void);
