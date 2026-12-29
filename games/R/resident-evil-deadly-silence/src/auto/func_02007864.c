/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 n;
    f32 v;
    f32 step;
    u8 to;
    u8 kind;
    u8 pe[2];
    u32 prio;
    s32 state;
} Fade;
typedef struct {
    u8 p0[0xE];
    u8 vol;
    u8 pf[9];
    Fade fade;
    u8 p30[8];
    u32 flags;
    u8 p3c[4];
} Chan;
typedef struct {
    u8 p0[0x5C];
    u8 vol;
    u8 p5d[0xF];
    Fade fade;
    u8 p84[0xDC - 0x84];
    u32 flags;
    u8 pe0[5];
    u8 dirty;
    u8 pe6[3];
    u8 map[4];
    u8 val[4];
    u8 pf1[0x10C - 0xF1];
} Player;
typedef struct {
    u32 flags;
    s32 out;
    u32 rate;
    s32 bytes;
    s32 mono;
    u8 nch;
    u8 p15[3];
    u8 *bufL;
    u8 *bufR;
    u32 len;
    s32 f24;
    u32 chans;
    u32 f2c;
    u32 caps;
    s32 alarm;
    s32 div;
    s32 cb;
    s32 f40;
    Fade fade;
    s32 vol;
} Strm;
typedef struct {
    void (*fn)(void *);
    void *arg;
    void *next;
} Cb;
typedef struct {
    u8 p0[0x24];
    void *tab;
} Info;
typedef struct {
    u8 p0[0x88];
    Info *info;
} Sdat;
typedef struct {
    u8 p0[0x1414];
    Sdat *sdat;
    Cb sleep;
    Cb wake;
    u32 mode;
    u8 p1434[0x1440 - 0x1434];
    Chan ch[16];
    u8 p1840[0x194C - 0x1840];
    u8 mutex[0x28];
    u8 thread[0x80C];
    u8 stack[0x3984 - 0x2180];
    Player pl[4];
    u8 p3db4[0x3E48 - 0x3DB4];
    Strm st;
    u8 p3ea8[4];
    u8 *buf;
    u8 p3eb0[0x3EEC - 0x3EB0];
    s32 type;
    u8 *cbuf;
    u32 csize;
    s32 c0c;
    s32 c10;
    s32 c14;
    s32 c18;
} Snd;
typedef struct {
    u8 p0[4];
    u8 vol;
    u8 p5;
    u8 pl;
} Seq;
extern Snd *data_02137298;
void func_021060a4(u32, void *, u32);
void func_021046d4(void *, u32);
static inline void Clear(void *p, u32 n) {
    u32 v = 0;
    func_021060a4(v, p, n);
}
void func_0200e074(u32, u32, u32, u32);
void func_0200e068(u32, u32, u32, u32);
void func_021065e4(s32, s32, s32, s32);
s32 func_02007628(Fade *, u8, s32, s32, s32);
Seq *func_0200d1f4(Sdat *, s32, void *);
s32 func_02007864(void);
void func_02106644(s32, s32, void *, s32, s32, u32, s32, s32, s32, s32);
void func_02106798(s32, s32, void *, u32, s32, s32, s32);
void func_02106754(s32, u32, u32, void (*)(void *), void *);
void func_02007d0c(void *);
typedef enum {
    LOOP_ON,
    LOOP_OFF
} Loop;
typedef enum {
    WAVE_PCM8,
    WAVE_PCM16
} WaveFormat;
static inline s32 Round(s32 t) {
    return (t + 0x10) & ~0x1F;
}
s32 func_02007864(void) {
    Strm *s = &data_02137298->st;
    s32 timer;
    s32 period;
    s32 off;
    s32 fmt;
    s32 cfmt;
    s32 panL;
    s32 panR;
    timer = 0xFFB0FF / s->rate;
    if (s->cb) {
        s32 n;
        s32 bytes;
        s32 len;
        bytes = s->bytes;
        len   = s->len;
        if (bytes == 2) {
            len >>= 1;
        }
        timer = (timer + 0x10) & ~0x1F;
        n     = timer >> 5;
        len /= s->div;
        off = 0x20;
        if (bytes == 2) {
            off >>= 1;
        }
        period = n * len;
        off    = 0x20;
        if (bytes == 2) {
            off >>= 1;
        }
        off = off * n;
    }
    fmt  = s->bytes == 1 ? WAVE_PCM8 : WAVE_PCM16;
    cfmt = s->bytes == 1 ? 1 : 0;
    panL = s->mono == 0 ? 0 : 0x40;
    panR = s->mono == 0 ? 0x7F : 0x40;
    if (s->mono == 0) {
        func_02106644(1, fmt, s->bufL, 1, 0, s->len >> 2, s->vol, 0, timer, panL);
        func_02106798(0, cfmt, s->bufL, s->len >> 2, 1, s->mono == 0 ? LOOP_ON : LOOP_OFF, 0);
    }
    if (s->mono == 0) {
        func_02106644(3, fmt, s->bufR, 1, 0, s->len >> 2, s->vol, 0, timer, panR);
        func_02106798(1, cfmt, s->bufR, s->len >> 2, 1, s->mono == 0 ? LOOP_ON : LOOP_OFF, 0);
    }
    if (s->alarm >= 0) {
        func_02106754(s->alarm, period + off, period, func_02007d0c, s);
    }
    if (s->out == 1) {
        func_021065e4(3, 3, 1, 1);
    }
    func_0200e074(s->chans, s->caps, s->alarm >= 0 ? 1 << s->alarm : 0, 0);
    return 0;
}
