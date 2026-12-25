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
extern CriStm data_020b518c[4];
extern int func_0203fc00(void *);
extern int func_0203fc78(void *);
extern int func_0203fcf0(void *);
extern void *func_0203882c(int, int, int, int);
extern void func_02038d58(void *, void *, void *);
extern int func_0203b31c(struct CriStm *, int *, int *, int *);
extern void func_0203ae98(CriStm *);
void func_0203ae98(CriStm *s);
CriStm *func_0203aed4(int owner, int nch, CriVObj **srcs) {
    CriStm *s;
    int i, a, b, c;
    CriStm *p      = data_020b518c;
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
    s      = &data_020b518c[i];
    a      = func_0203fc00(first);
    b      = func_0203fc78(first) / 2;
    c      = b + func_0203fcf0(first) / 2;
    s->obj = func_0203882c(nch, a, b, c);
    if (s->obj == 0) {
        return 0;
    }
    func_02038d58(s->obj, (void *) func_0203b31c, s);
    s->src = (CriVObj *) owner;
    s->nch = nch;
    for (i = 0; i < nch; i++) {
        s->ch[i] = srcs[i];
    }
    s->state = 0;
    func_0203ae98(s);
    s->cb48  = 0;
    s->arg4c = 0;
    s->cb58  = 0;
    s->arg5c = 0;
    s->used  = 1;
    return s;
}
int func_0203b31c(CriStm *s, int *o0, int *o1, int *o2);
