/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* CriStmAdvanceState1 from https://github.com/tylzars/bakubrawlers libs/cri/src/cri_stm_c.c (license: none), reused by
 * tools/donor_match.py */
typedef struct CriPair {
    void *p;
    int n;
} CriPair;
struct CriStm;
struct CriVObj;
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
typedef struct CriStmSys {
    void (*post)(int);
    int preArg;
    void (*pre)(int);
    int refcnt;
    int postArg;
} CriStmSys;
extern CriStmSys gCriStmSys;
extern CriStm gCriStm[4];
extern char str_cri_a[], str_cri_b[];
extern void *memset(void *, int, int);
extern void *func_02010194(void *, void *, int);
extern void func_0203a8a8(const char *, const char *);
extern int CriRingGetBuf(void *);
extern int CriRingGetSize(void *);
extern int CriRingGetExtra(void *);
extern void func_02040728(CriPair *, int, CriPair *, CriPair *);
extern void func_0203eda4(void);
extern void func_0203edb0(void);
extern int func_02038748(void);
extern void *CriObjAlloc(int, int, int, int);
extern void CriObjDealloc(void *);
extern void func_0203e67c(void *, void *, void *);
extern int func_02038d10(void *, void *, int);
extern void func_02038c6c(void *);
extern int func_0203e688(void *);
extern int func_02038d6c(void *);
extern int func_02038d74(void *);
extern int func_02038d7c(void *);
extern int func_0203e6c4(void *);
extern int func_0203e6cc(void *);
extern int func_0203e6d4(void *);
extern int func_02038db8(void *);
extern int CriObjGetState(void *);
extern void CriObjSetInput(void *, void *, int);
extern void StartCriObj(void *);
extern void StopCriObj(void *);
extern void func_0203e918(void *);
extern int func_0203e944(void *);
extern int func_0203e94c(void *);
extern void CriObjAdvance(void *);
extern int func_0203f69c(void *, int, short *);
extern void func_0203de40(void *, int);
extern void func_0203de64(void *, int);
extern void func_0203dec4(void *);
extern int func_02041744(CriStm *);
extern int func_02041734(CriStm *);
extern int func_02041870(CriStm *);
extern int func_02040c40(struct CriStm *, int *, int *, int *);
extern void func_0203b098(CriStm *);
extern void func_02040d10(CriStm *);
extern void func_02041110(CriStm *);
extern void func_020412bc(CriStm *);
extern void CriStmAdvanceState2(CriStm *);
extern void CriStmAdvance(CriStm *);
extern void func_020413f8(CriStm *);
extern void func_02041528(CriStm *);
extern void CriStmReset(CriStm *);
extern char data_02099d30[], data_02099d50[], data_020acb38[], data_020acb5c[];
void CriStmReset(CriStm *s);
CriStm *CriStmAlloc(int owner, int nch, CriVObj **srcs);
void CriStmDealloc(CriStm *s);
int CriStmGetState(CriStm *s);
void CriStmSetSrc(CriStm *s, int v);
void func_02040964(CriStm *s, int v);
void func_02040978(CriStm *s);
void CriStmStart(CriStm *s);
void CriStmStop(CriStm *s);
void func_0203b098(CriStm *s) {
    CriPlayer *obj;
    CriVObj *src;
    CriPair a, b;
    int i, n, st;
    src = s->src;
    obj = s->obj;
    src->vt->get(src, 1, 0xc800, &a);
    i = 0;
    if (a.n > 0) {
        signed char *q = (signed char *) a.p;
        do {
            if (*q != 0) {
                break;
            }
            i++;
            q++;
        } while (i < a.n);
    }
    func_02040728(&a, i, &b, &a);
    src->vt->commit(src, 0, &b);
    if (0x10 > a.n) {
        src->vt->put(src, 1, &a);
        return;
    }
    n = func_02038d10(obj, a.p, a.n);
    if (n == 0 || n > a.n) {
        src->vt->put(src, 1, &a);
        return;
    }
    if (n < 0) {
        if (obj->s9a != 0) {
            func_02038c6c(obj);
            n = 0;
        } else {
            src->vt->put(src, 1, &a);
            if (func_02038748() == 0) {
                func_0203a8a8(data_02099d30, data_02099d50);
            }
            s->state = 4;
            return;
        }
    }
    s->ia0 = n;
    if (s->i50 != 0) {
        int r10 = func_02038d6c(obj);
        int r9  = func_02038d7c(obj);
        int r8  = func_02038d74(obj);
        int r0  = func_02038db8(obj);
        ((void (*)(int, int, int, int, int)) s->i50)(s->i54, r10, r9, r8, r0);
    }
    if (func_02038d6c(obj) == 4) {
        s->flag = 1;
    }
    if (func_02038d6c(obj) == 2) {
        int l = a.n;
        if (l >= 0x40) {
            l = 0x40;
        }
        func_02010194(s->buf60, a.p, l);
    }
    st = func_02038d6c(obj);
    if (st == 10 || st == 11 || st == 12 || st == 20 || st == 15) {
        src->vt->put(src, 1, &a);
    } else {
        func_02040728(&a, n, &a, &b);
        src->vt->commit(src, 0, &a);
        src->vt->put(src, 1, &b);
    }
    s->state = 2;
}
int func_02040c40(CriStm *s, int *o0, int *o1, int *o2);
void func_02040d10(CriStm *s);
void func_02041110(CriStm *s);
void func_020412bc(CriStm *s);
void CriStmAdvanceState2(CriStm *s);
void CriStmAdvance(CriStm *s);
void func_020413f8(CriStm *s);
void func_02041528(CriStm *s);
void CriStmAdvanceAll(void);
int func_020416b0(CriStm *s);
int func_020416b8(CriStm *s);
void func_020416c0(CriStm *s, int v);
void func_020416c8(CriStm *s, int v);
void CriStmSetEndCallback(CriStm *s, void (*cb)(int), int arg);
void CriStmSetEnd(CriStm *s, int v);
void func_020416e4(CriStm *s, int v);
void func_020416ec(CriStm *s, int v);
int func_020416f4(CriStm *s);
int func_02041704(CriStm *s);
int func_02041714(CriStm *s);
int func_02041724(CriStm *s);
int func_02041734(CriStm *s);
