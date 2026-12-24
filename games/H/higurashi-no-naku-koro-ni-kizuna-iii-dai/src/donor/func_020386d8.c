/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02041110 from https://github.com/tylzars/bakubrawlers libs/cri/src/cri_stm_c.c (license: none), reused by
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
extern void *CopyBytes(void *, void *, int);
extern void SendErrConcat(const char *, const char *);
extern int CriRingGetBuf(void *);
extern int CriRingGetSize(void *);
extern int CriRingGetExtra(void *);
extern void func_0203d620(CriPair *, int, CriPair *, CriPair *);
extern void func_0203eda4(void);
extern void func_0203edb0(void);
extern int func_0203e06c(void);
extern void *CriObjAlloc(int, int, int, int);
extern void CriObjDealloc(void *);
extern void func_0203e67c(void *, void *, void *);
extern int func_0203e634(void *, void *, int);
extern void func_0203e590(void *);
extern int func_0203e688(void *);
extern int func_02035c34(void *);
extern int func_0203e698(void *);
extern int func_02035c44(void *);
extern int func_0203e6c4(void *);
extern int func_0203e6cc(void *);
extern int func_0203e6d4(void *);
extern int func_02035c80(void *);
extern int CriObjGetState(void *);
extern void CriObjSetInput(void *, void *, int);
extern void StartCriObj(void *);
extern void StopCriObj(void *);
extern void func_02035ed0(void *);
extern int func_02035efc(void *);
extern int func_02035f04(void *);
extern void CriObjAdvance(void *);
extern int func_0203f69c(void *, int, short *);
extern void func_0203de40(void *, int);
extern void func_0203de64(void *, int);
extern void func_0203dec4(void *);
extern int func_02041744(CriStm *);
extern int func_02041734(CriStm *);
extern int func_02038e44(CriStm *);
extern int func_02040c40(struct CriStm *, int *, int *, int *);
extern void CriStmAdvanceState1(CriStm *);
extern void func_02040d10(CriStm *);
extern void func_020386d8(CriStm *);
extern void func_020412bc(CriStm *);
extern void CriStmAdvanceState2(CriStm *);
extern void CriStmAdvance(CriStm *);
extern void func_020413f8(CriStm *);
extern void func_02041528(CriStm *);
extern void CriStmReset(CriStm *);
extern char data_020acaf4[], data_020acb14[], data_020acb38[], data_020acb5c[];
void CriStmReset(CriStm *s);
CriStm *CriStmAlloc(int owner, int nch, CriVObj **srcs);
void CriStmDealloc(CriStm *s);
int CriStmGetState(CriStm *s);
void CriStmSetSrc(CriStm *s, int v);
void func_02040964(CriStm *s, int v);
void func_02040978(CriStm *s);
void CriStmStart(CriStm *s);
void CriStmStop(CriStm *s);
void CriStmAdvanceState1(CriStm *s);
int func_02040c40(CriStm *s, int *o0, int *o1, int *o2);
void func_02040d10(CriStm *s);
void func_020386d8(CriStm *s) {
    CriPlayer *obj = s->obj;
    CriVObj *src   = s->src;
    int a, b, c, i;
    CriPair x, y;
    a = func_02035c80(obj);
    b = func_02035efc(obj);
    c = func_02035f04(obj);
    if (func_02035c34(obj) == 1 && func_02038e44(s) == 1) {
    } else {
        int t = a - s->i34;
        c     = c < t ? c : t;
    }
    func_0203d620(&s->in, b, &x, &y);
    src->vt->commit(src, 0, &x);
    src->vt->put(src, 1, &y);
    i = 0;
    if (func_02035c44(s->obj) > 0) {
        CriPair *q = s->chb;
        do {
            func_0203d620(q, c * 2, &x, &y);
            if (s->cb58 != 0) {
                s->cb58(s->arg5c, i, x.p, x.n);
            }
            s->ch[i]->vt->commit(s->ch[i], 1, &x);
            s->ch[i]->vt->put(s->ch[i], 0, &y);
            i++;
            q++;
        } while (i < func_02035c44(s->obj));
    }
    s->i2c += c;
    s->i30 += b;
    s->i34 += c;
    s->i40 += c;
    s->i44 += b;
    func_02035ed0(obj);
}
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
