/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* CriStmAlloc from https://github.com/tylzars/bakubrawlers libs/cri/src/cri_stm_c.c (license: none), reused by
 * tools/donor_match.py */
typedef struct CriPair {
    void *p;
    int n;
} CriPair;
typedef struct CriVt {
    int pad[6];
    void (*get)(struct CriVObj *, int, int, CriPair *);
    void (*put)(struct CriVObj *, int, CriPair *);
    void (*commit)(struct CriVObj *, int, CriPair *);
    int (*size)(struct CriVObj *, int);
} CriVt;
typedef struct CriVObj {
    const CriVt *vt;
} CriVObj;
typedef struct CriPlayer {
    char pad[0x98];
    short s98;
    short s9a;
} CriPlayer;
typedef struct CriStm {
    signed char used;
    signed char state;
    signed char nch;
    signed char flag;
    CriPlayer *obj;
    CriVObj *src;
    CriVObj *ch[2];
    CriPair in;
    CriPair chb[2];
    int i2c, i30, i34, i38, i3c, i40, i44;
    void (*cb48)(int);
    int arg4c;
    int i50, i54;
    void (*cb58)(int, int, void *, int);
    int arg5c;
    char buf60[0x40];
    int ia0, ia4, ia8, iac;
    int pad_b0;
} CriStm;
extern CriStm data_02109d50[4];
extern int func_0203caf8(void *);
extern int func_0203cb70(void *);
extern int func_0203cbe8(void *);
extern void *func_020356f4(int, int, int, int);
extern void func_02035c20(void *, void *, void *);
extern int func_020381f8(struct CriStm *, int *, int *, int *);
extern void func_02037d74(CriStm *);
void func_02037d74(CriStm *s);
CriStm *func_02037db0(int owner, int nch, CriVObj **srcs) {
    CriStm *s;
    int i, a, b, c;
    CriStm *p      = data_02109d50;
    CriVObj *first = srcs[0];
    for (i = 0; i < 4; i++) {
        if (p->used == 0) {
            break;
        }
        p++;
    }
    if (i == 4) {
        return 0;
    }
    s      = &data_02109d50[i];
    a      = func_0203caf8(first);
    b      = func_0203cb70(first) / 2;
    c      = b + func_0203cbe8(first) / 2;
    s->obj = func_020356f4(nch, a, b, c);
    if (s->obj == 0) {
        return 0;
    }
    func_02035c20(s->obj, (void *) func_020381f8, s);
    s->src = (CriVObj *) owner;
    s->nch = nch;
    for (i = 0; i < nch; i++) {
        s->ch[i] = srcs[i];
    }
    s->state = 0;
    func_02037d74(s);
    s->cb48  = 0;
    s->arg4c = 0;
    s->cb58  = 0;
    s->arg5c = 0;
    s->used  = 1;
    return s;
}
int func_020381f8(CriStm *s, int *o0, int *o1, int *o2);
