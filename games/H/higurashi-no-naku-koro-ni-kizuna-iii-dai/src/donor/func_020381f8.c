/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02040c40 from https://github.com/tylzars/bakubrawlers libs/cri/src/cri_stm_c.c (license: none), reused by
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
extern int func_0203caf8(void *);
extern int CriRingGetSize(void *);
extern int CriRingGetExtra(void *);
extern void CriSplitSpan(CriPair *, int, CriPair *, CriPair *);
extern void func_0203eda4(void);
extern void func_0203edb0(void);
extern int func_0203e06c(void);
extern void *CriObjAlloc(int, int, int, int);
extern void CriObjDealloc(void *);
extern void func_0203e67c(void *, void *, void *);
extern int func_0203e634(void *, void *, int);
extern void func_0203e590(void *);
extern int func_02035c2c(void *);
extern int func_0203e690(void *);
extern int func_0203e698(void *);
extern int func_02035c44(void *);
extern int func_0203e6c4(void *);
extern int func_0203e6cc(void *);
extern int func_0203e6d4(void *);
extern int func_0203e6dc(void *);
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
extern int func_020381f8(struct CriStm *, int *, int *, int *);
extern void CriStmAdvanceState1(CriStm *);
extern void func_02040d10(CriStm *);
extern void func_02041110(CriStm *);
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
int func_020381f8(CriStm *s, int *o0, int *o1, int *o2) {
    CriVObj *first = s->ch[0];
    int i          = 0;
    int h;
    if (func_02035c44(s->obj) > 0) {
        CriPair *q = s->chb;
        do {
            s->ch[i]->vt->get(s->ch[i], 0, 0x4000, q);
            i++;
            q++;
        } while (i < func_02035c44(s->obj));
    }
    *o0 = ((int) s->chb[0].p - func_0203caf8(first)) / 2;
    h   = s->chb[0].n / 2;
    if (s->i38 <= h) {
        h = s->i38;
    }
    *o1 = h;
    if (s->i3c >= 0) {
        *o2 = s->i3c - s->i40;
    } else {
        *o2 = 0x1fffffff;
    }
    return func_02035c2c(s->obj);
}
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
