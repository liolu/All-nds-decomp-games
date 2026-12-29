/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u32 n;
    f32 v;
    f32 step;
    u8 to;
    u8 kind;
    u8 pe[2];
    u32 prio;
    s32 state;
} Fade;
typedef struct {
    void (*fn)(void *);
    void *arg;
    void *next;
} Cb;
typedef struct {
    s16 id;
    s16 s2;
    s32 grp;
    u8 p8[6];
    u8 vol;
    u8 pf[9];
    Fade fade;
    u8 no;
    u8 p31[7];
    u32 flags;
    u8 p3c[4];
} Chan;
typedef struct {
    u8 p0[0xC];
    u32 f0c;
    u8 p10[0x34];
    u8 b44;
    u8 b45;
    s16 id;
    s32 start;
    s32 f4c;
    s32 f50;
    u32 file;
    void *data;
    u8 vol;
    u8 prio;
    u8 pl;
    u8 b5f;
    u32 tick;
    s32 f64[2];
    Fade fade;
    u8 p84[0x1C];
    u16 rate;
    u8 pa2[0xC4 - 0xA2];
    Cb sleep;
    Cb wake;
    u32 flags;
    s32 state;
    u8 cmd;
    u8 dirty;
    u8 pe6[2];
    u8 nch;
    u8 map[2];
    u8 vol2[2];
    u8 val[2];
    u16 max;
    u16 thr;
    u32 chans;
    s32 alarm;
    s32 pos;
    u8 *buf[2];
    u32 size;
} Player;
typedef struct {
    s32 state;
    u8 cmd;
    u8 vol;
    u32 flags;
    Fade fade;
} Save;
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
    u8 p0[8];
    void *banks;
    u8 pc[0x14];
    void *pls;
    void *seqs;
} Info;
typedef struct {
    void *data;
    u32 size;
    u8 *mem;
    u32 res;
} File;
typedef struct {
    u32 id, size, n;
    File e[1];
} Fat;
typedef struct {
    u8 p0[0x80];
    Fat *fat;
    void *p84;
    Info *info;
} Sdat;
typedef struct {
    u8 p0[0x94];
} Thread;
typedef struct {
    u8 p0[0x11E0];
    u8 heap[0x234];
    Sdat *sdat;
    Cb sleep;
    Cb wake;
    u32 mode;
    u8 p1434[0x1440 - 0x1434];
    Chan ch[16];
    u8 p1840[0x194C - 0x1840];
    u8 mutex[0x14];
    u8 mutex2[0x14];
    Thread thread;
    Thread pt[4];
    u8 p1c58[0x2180 - 0x1C58];
    u8 stack[0x400];
    u8 pst[4][0x400];
    u8 p3580[0x3984 - 0x3580];
    Player pl[4];
    Save sv[4];
    void *f3e44;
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
    u32 file;
    u8 vol;
    u8 prio;
    u8 pl;
    u8 b7;
} Seq;
extern Snd *data_02137298;
u32 _ffixu(f32);
f32 _ffltu(u32);
void func_021060a4(u32, void *, u32);
void func_021046d4(void *, u32);
void func_021060e8(u32, void *, u32);
static inline void Clear(void *p, u32 n) {
    u32 v = 0;
    func_021060a4(v, p, n);
}
void func_0200e074(u32, u32, u32, u32);
void func_0200e068(u32, u32, u32, u32);
void func_021065e4(s32, s32, s32, s32);
s32 func_02007628(Fade *, u8, s32, s32, s32);
void *func_0200d1f4(Sdat *, s32, void *);
s32 func_02007864(void);
s32 func_020090e0(s32);
s32 func_02008384(s32, s32, u32, s32, s32);
s32 func_02008258(s32, u32);
void func_0200e254(s32);
void func_0210626c(const void *, void *, u32);
static inline void ClearFast(void *p, u32 n) {
    u32 v = 0;
    func_021060e8(v, p, n);
}
s32 func_0200923c(s32);
typedef struct {
    u8 nch;
    u8 ch[4];
} PlInfo;
void func_02109838(Player *);
s32 func_0200e2bc(void);
s32 func_0200e278(u32);
void func_0210388c(Thread *, u32);
s32 func_020086f0(s32 n, u8 *buf, u32 size, u32 thr, u32 prio) {
    PlInfo *e;
    Player *p;
    s32 i;
    u32 k;
    e = func_0200d1f4(data_02137298->sdat, n, data_02137298->sdat->info->pls);
    if (e == NULL) {
        return -5;
    }
    p = &data_02137298->pl[n];
    if (p->state == 1) {
        return -7;
    }
    k = size >> 9;
    if (k / p->nch == 0) {
        return -10;
    }
    p->nch  = e->nch;
    p->max  = (u8) (k / p->nch);
    p->thr  = thr;
    p->size = size / p->nch;
    if (p->thr >= p->max) {
        return -10;
    }
    for (i = 0; i < p->nch; i++) {
        p->buf[i] = buf + p->size * i;
    }
    for (i = 0; i < p->nch; i++) {
        p->map[i] = e->ch[i];
        p->chans |= 1 << p->map[i];
    }
    func_02109838(p);
    p->alarm = func_0200e2bc();
    if (p->alarm < 0) {
        return -9;
    }
    if (!func_0200e278(p->chans)) {
        if (p->alarm >= 0) {
            func_0200e254(p->alarm);
        }
        return -9;
    }
    func_0210388c(&data_02137298->pt[n], prio);
    p->flags |= 1;
    return 0;
}
