/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* PoolObjSetVolume from https://github.com/tylzars/bakubrawlers libs/cri/src/cri_adx_vobj.c (license: none), reused by
 * tools/donor_match.py */
typedef struct VT {
    int (*f0)();
    void (*destroy)();
    int pad8[6];
    void (*f20)();
    int (*f24)();
    int (*f28)();
    int pad2c[5];
    void *(*f40)();
} VT;
typedef struct VObj {
    const VT *vt;
} VObj;
typedef struct Cfg {
    int w0, w4, w8, wc, w10;
    signed char b14, b15, b16, b17;
    int i18, i1c, i20, i24;
} Cfg;
typedef struct Ent {
    VObj *o;
    signed char s4, s5, s6, s7;
    void *buf;
} Ent;
typedef struct Obj {
    VObj *slot[2];
    VObj *cur;
    int pad0c;
    int idx;
    int pad14;
    Ent ent[2];
    int i30;
    char *p34;
    int pad38[8];
    int i58, i5c;
    int pad60;
    int i64, i68;
    int pad6c[2];
    char *p74;
    char *p78;
    int pad7c;
    Cfg cfg;
    int cnt;
    int padac;
    int ib0, ib4, ib8, ibc, ic0, ic4;
    char *pc8;
    int padcc[5];
} Obj;
extern char data_020afd3c[], data_020afd70[], data_020afd9c[], data_020afdc8[], data_020afdfc[], data_020e5bcc[];
extern void func_02047958(Obj *, Ent *, int, int, int);
extern void func_02046a14(const char *);
extern void func_020463e0(void), func_020463ec(void);
void func_02047084(Obj *o, int v) {
    Ent *base;
    Ent *e;
    if (o->i58 == 0) {
        func_02046a14(data_020e5bcc);
        return;
    }
    func_020463e0();
    base   = o->ent;
    e      = &base[o->idx];
    o->ic4 = v;
    if (e->s4 != 1) {
        func_02047958(o, &base[o->idx], 0, 0, v);
    }
    func_020463ec();
}
