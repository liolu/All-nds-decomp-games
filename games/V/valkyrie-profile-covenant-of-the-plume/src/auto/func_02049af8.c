/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* PoolObjReleaseParts from https://github.com/tylzars/bakubrawlers libs/cri/src/cri_adx_vobj.c (license: none), reused by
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
extern void func_0204b168(void *);
extern void func_0204a9a0(void *);
extern void func_02049af8(Obj *);
void func_02049af8(Obj *o) {
    int i;
    if (o->i58 != 1 && o->i5c != 1) {
        return;
    }
    o->i58 = 0;
    o->i5c = 0;
    for (i = 0; i < o->cnt; i++) {
        func_0204a9a0(o->ent[i].buf);
        if (o->slot[i] != 0) {
            o->slot[i]->vt->destroy(o->slot[i]);
            if (o->cfg.i1c == 0) {
                func_0204b168(o->slot[i]);
            }
        }
    }
}
