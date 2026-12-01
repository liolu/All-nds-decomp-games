#include "m2c.h"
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
extern Ent data_021aee54[];
extern u8 data_021aee08[];
extern void func_02047ae4(Strm *);
extern s32 func_020630f0(s32, s32);
extern s32 func_02046e74(void);
extern void func_0205263c(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern void func_02052574(s32, s32, s32, void (*)(void *), Strm *);
extern void func_02047c40(void *);
extern void func_02046768(void *, Strm *);
extern s32 func_020517d0(void);
extern void func_020517e4(s32);
extern void func_02047c50(Strm *, s32);
s32 func_020478f0(Strm *s, s32 fmt, s32 buf, s32 size, s32 rate, s32 fp, s32 cb, s32 cbArg) {
    s32 tick;
    s32 i;
    u32 v;
    s32 irq;
    if (s->active) {
        func_02047ae4(s);
    }
    v       = func_020630f0(size, s->count * (fp << 5));
    s->unit = (v * fp) << 5;
    v       = s->unit;
    if (fmt == 1) {
        v >>= 1;
    }
    tick     = func_020630f0(rate * v, fp);
    s->alarm = func_02046e74();
    if (s->alarm < 0) {
        return 0;
    }
    for (i = 0; i < s->count; i++) {
        u8 ch  = s->idx[i];
        Ent *e = &data_021aee54[ch];
        e->v   = buf + s->unit * i;
        e->w   = 0;
        func_0205263c(ch, fmt, e->v, 1, 0, s->unit >> 2, 127, 0, rate << 5, 64);
    }
    func_02052574(s->alarm, tick, tick, func_02047c40, s);
    func_02046768(data_021aee08, s);
    s->fmt      = fmt;
    s->interval = fp;
    s->f30      = cb;
    s->f34      = cbArg;
    s->f38      = 0;
    s->f3c      = 0;
    s->active   = 1;
    irq         = func_020517d0();
    s->interval = 1;
    func_02047c50(s, 0);
    s->interval = fp;
    func_020517e4(irq);
    return 1;
}
