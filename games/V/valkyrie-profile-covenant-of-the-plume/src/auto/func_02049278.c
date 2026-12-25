/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* PoolAllocObj from https://github.com/tylzars/bakubrawlers libs/cri/src/cri_adx_pool.c (license: none), reused by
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
typedef struct Pool {
    Obj *slot[4];
    int h;
    char buf[0x60];
    int cnt;
    int i78;
    int i7c;
    void (*cb80)(int);
    int a84;
    void (*cb88)(int);
    int a8c;
} Pool;
extern char data_020afa94[], data_020afaa4[], data_020afad8[], data_0209cd4c[], data_0209cd7c[], data_0209cdb8[];
extern int func_020496e8(Pool *);
extern void func_02049724(const char *);
extern int func_0204978c(Obj *, Cfg *, char *, int);
extern void func_02049354(Pool *, Obj *);
extern Obj *func_02049730(char *, unsigned);
Obj *func_02049278(Pool *p, Cfg *cfg, char *buf, int size) {
    int i;
    Obj *o = 0;
    if (func_020496e8(p) == 0) {
        func_02049724(data_0209cd4c);
        return 0;
    }
    for (i = 0; i < 4; i++) {
        if (p->slot[i] == 0) {
            o = p->slot[i] = func_02049730(buf, size);
            buf += 0xe0;
            size -= 0xe0;
            break;
        }
    }
    if (i == 4) {
        func_02049724(data_0209cd7c);
        func_02049354(p, o);
        return 0;
    }
    if (func_0204978c(o, cfg, buf, size) != 0) {
        return o;
    }
    func_02049724(data_0209cdb8);
    func_02049354(p, o);
    return 0;
}
void func_02049354(Pool *p, Obj *o);
int func_020496e8(Pool *p);
void func_02049724(const char *s);
Obj *func_02049730(char *buf, unsigned size);
