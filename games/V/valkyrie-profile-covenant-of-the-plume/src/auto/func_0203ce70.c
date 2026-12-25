/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* AdxAllocInner from https://github.com/tylzars/bakubrawlers libs/cri/src/cri_adx_obj.c (license: none), reused by
 * tools/donor_match.py */
struct ObjVt {
    void *v0, *v4, *v8;
    void (*del)(void *);
    void *v10;
    void (*f14)(void *);
};
typedef struct Obj {
    struct ObjVt *vt;
} Obj;
typedef struct Adx {
    signed char used, state, mode, nch;
    Obj *p4;
    void *stm;
    void *p0c;
    Obj *p10;
    Obj *p14;
    Obj *p18[2];
    int i20, i24, i28, i2c, i30, i34, i38;
    short s3c, s3e, s40, s42[2], s46;
    int pad48, pad4c_, i50;
    int i54, i58, i5c;
    short s60, pad62;
    int i64;
    short s68, s6a;
    signed char b6c, b6d, b6e, b6f, b70, b71, b72, b73;
    void *p74;
    Obj *p78[2];
    Obj *p80[2];
    int i88, i8c, i90;
    void *p94;
    int i98, i9c, ia0, ia4;
    signed char ba8, ba9, baa, bab;
    int iac, ib0, ib4, ib8, ibc, ic0;
} Adx;
typedef struct AdxGlob {
    int pad[10];
    int i28;
    int i2c;
    void (*fn30)(void *);
} AdxGlob;
extern AdxGlob data_020b585c;
extern Adx data_020b4e58[4];
extern char data_02099e34[], data_02099e5c[], data_02099e88[], data_020acc7c[], data_020acca4[], data_020acccc[],
    data_020accf4[], data_020acd20[], data_020acd54[], data_020acd80[], data_020acdac[];
extern void *func_020101b4(void *, int, int);
extern void func_0203a84c(const char *);
extern void *func_0203f220(int, int, int);
extern void *func_0203c210(void *, int);
extern void *func_0203aed4(void *, int, void *);
extern void *func_02041db8(void *, int, int);
extern void *func_0204b7e4(void *);
extern void func_0204b7f4(void *, void *);
extern void func_0203dc5c(Adx *);
extern void func_0203d920(Adx *, int);
extern Adx *func_0203ce70(int, int, int);
extern void func_0203d21c(Adx *);
Adx *func_0203ce70(int nch, int buf, int size) {
    Adx *o;
    int rem, base;
    int i, k;
    base = (buf + 0x3f) & ~0x3f;
    rem  = size - (base - buf);
    if (nch < 0 || buf == 0 || size < 0) {
        func_0203a84c(data_02099e34);
        return 0;
    }
    for (i = 0; i < 4; i++) {
        if (data_020b4e58[i].used == 0) {
            break;
        }
    }
    if (i == 4) {
        func_0203a84c(data_02099e5c);
        return 0;
    }
    o = &data_020b4e58[i];
    func_020101b4(o, 0, 0xc4);
    o->nch = nch;
    k      = nch * 0x1460;
    o->i20 = base + k * 2;
    o->i24 = ((rem - k * 2 - 0x124) / 2048) << 11;
    if (o->i24 < 0) {
        func_0203a84c(data_02099e88);
        return 0;
    }
    o->i28 = 0x24;
    o->iac = o->i20 + (o->i24 + o->i28);
    o->i2c = base;
    o->i30 = 0x800;
    o->i34 = 0x860;
    o->p14 = 0;
    o->p10 = func_0203f220(o->i20, o->i24, o->i28);
    if (o->p10 == 0) {
        func_0203d21c(o);
        return 0;
    }
    o->stm = func_0203c210(o->p10, 0);
    if (o->stm == 0) {
        func_0203d21c(o);
        return 0;
    }
    i = 0;
    if (nch > 0) {
        do {
            o->p18[i] = func_0203f220(o->i2c + o->i34 * i * 2, o->i30 * 2, (o->i34 - o->i30) * 2);
            if (o->p18[i] == 0) {
                func_0203d21c(o);
                return 0;
            }
            i++;
        } while (i < nch);
    }
    o->p4 = func_0203aed4(o->p10, nch, o->p18);
    if (o->p4 == 0) {
        func_0203d21c(o);
        return 0;
    }
    o->p0c = func_02041db8(o->p18, nch, nch * 0x10c0 + base);
    if (o->p0c == 0) {
        func_0203d21c(o);
        return 0;
    }
    o->p94 = func_0204b7e4(o->p10);
    if (o->p94 == 0) {
        func_0203d21c(o);
        return 0;
    }
    func_0204b7f4(o->p94, o->stm);
    func_02039480();
    o->i38 = data_020b585c.i28;
    o->s3c = o->i24 / 2048;
    o->s3e = 0.85f * (float) o->s3c;
    o->s40 = 0;
    for (i = 0; i < nch; i++) {
        o->s42[i] = -128;
    }
    o->s46 = 0;
    o->b6c = 1;
    o->i54 = 0;
    o->i58 = 0;
    o->i5c = 0;
    o->s60 = 0;
    o->i64 = 0;
    o->s68 = 0;
    o->s6a = 0;
    o->b6d = 1;
    o->b72 = 0;
    o->i88 = 0;
    func_0203dc5c(o);
    func_0203d920(o, 1);
    o->used = 1;
    func_0203948c();
    return o;
}
void func_0203d21c(Adx *o);
