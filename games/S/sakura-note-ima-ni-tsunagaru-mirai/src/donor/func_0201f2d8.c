/* compiler: 2.0/sp1p5  */
/* func_0201d344 from higurashi-no-naku-koro-ni-kizuna-iii-dai/src/donor/func_0201d344.c (same code in another game of this workspace), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
typedef unsigned long u32;
typedef struct {
    s32 v;
    s32 w;
} Ent;
typedef struct Strm {
    u8 pad0[0x20];
    s32 fmt;
    s32 active : 1;
    s32 rest : 31;
    u32 unit;
    s32 interval;
    s32 f30;
    s32 f34;
    s32 f38;
    s32 f3c;
    s32 alarm;
    u8 pad1[4];
    s32 count;
    u8 idx[8];
} Strm;
extern Ent data_020ade14[];
extern u8 data_020addc8[];
extern void func_0201f4cc(Strm *);
extern s32 _u32_div_f(s32, s32);
extern s32 func_0201e8a4(void);
extern void func_0200fbe8(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern void func_0200fb20(s32, s32, s32, void (*)(void *), Strm *);
extern void func_0201f628(void *);
extern void func_0201779c(void *, Strm *);
extern s32 func_0200e9a4(void);
extern void func_0200e9b8(s32);
extern void func_0201f638(Strm *, s32);
s32 func_0201f2d8(Strm *s, s32 fmt, s32 buf, s32 size, s32 rate, s32 fp, s32 cb, s32 cbArg) {
    s32 tick;
    s32 i;
    u32 v;
    s32 irq;
    if (s->active) {
        func_0201f4cc(s);
    }
    v       = _u32_div_f(size, s->count * (fp << 5));
    s->unit = (v * fp) << 5;
    v       = s->unit;
    if (fmt == 1) {
        v >>= 1;
    }
    tick     = _u32_div_f(rate * v, fp);
    s->alarm = func_0201e8a4();
    if (s->alarm < 0) {
        return 0;
    }
    for (i = 0; i < s->count; i++) {
        u8 ch  = s->idx[i];
        Ent *e = &data_020ade14[ch];
        e->v   = buf + s->unit * i;
        e->w   = 0;
        func_0200fbe8(ch, fmt, e->v, 1, 0, s->unit >> 2, 127, 0, rate << 5, 64);
    }
    func_0200fb20(s->alarm, tick, tick, func_0201f628, s);
    func_0201779c(data_020addc8, s);
    s->fmt      = fmt;
    s->interval = fp;
    s->f30      = cb;
    s->f34      = cbArg;
    s->f38      = 0;
    s->f3c      = 0;
    s->active   = 1;
    irq         = func_0200e9a4();
    s->interval = 1;
    func_0201f638(s, 0);
    s->interval = fp;
    func_0200e9b8(irq);
    return 1;
}
