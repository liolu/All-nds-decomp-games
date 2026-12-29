/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x18];
    u32 unk_18;
} Obj;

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
    s32 bpm;
    u16 bank;
    u8 vol;
    u8 cprio;
    u8 pprio;
    u8 pl;
    u8 b12;
    u8 b13;
    u16 h14;
    u16 f16;
    Fade fade;
    u8 no;
    u8 p31[3];
    s32 time;
    u32 flags;
    s32 f3c;
} Chan;
typedef struct {
    u16 chans;
    u8 max;
    u8 cnt;
    u16 mask;
    u8 vol;
    u8 b7;
} Trk;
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
    void *sseq;
    void *ssar;
    void *sbnk;
    u8 p14[0xC];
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
    u8 heap[0x200];
    u8 p13e0[0x10];
    u8 p13f0[0x10];
    u8 p1400[0x14];
    Sdat *sdat;
    Cb sleep;
    Cb wake;
    u32 mode;
    u32 f1434;
    u32 f1438;
    u8 p143c[4];
    Chan ch[16];
    Trk trk[0x20];
    u8 used;
    u8 p1941;
    s16 bits;
    u32 f1944;
    u32 f1948;
    u8 mutex[0x14];
    u8 mutex2[0x14];
    Thread thread;
    Thread pt[4];
    u8 p1c58[0x1D80 - 0x1C58];
    u8 stack[0x400];
    u8 pst[4][0x400];
    u8 p3180[0x3984 - 0x3180];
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
void func_020090e0(s32);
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
    u16 a;
    u16 bpm;
    u32 p[8];
} SeqInfo;
void __clear(void *, u32);
typedef struct {
    u32 file;
    u16 bank;
    u8 vol;
    u8 cprio;
    u8 pprio;
    u8 pl;
} SeqEnt;
u32 func_0200b4ac(s32);
u32 func_0200b450(s32);
u32 func_0200b3f4(s32);
void func_0200b100(void *, SeqInfo *);
void func_0200e128(s32, s32);
Chan *func_0200b508(s32, s32);
void func_0200af9c(s32, s32, s32, s32, s16);
void func_0200acac(s32, s32, s32, s16, s8, s16, void *, void *);
void func_0200aa30(s32);
void func_0200e180(s32);
void func_0200e1e0(void);
void func_0200e1bc(s32);
void func_0200e1b0(s32, void *, u32, void *);
void func_0200e104(s32, u32, u32);
s32 func_02106d0c(void);
s32 func_02009b38(s32 id, s32 idx, s32 trk, s32 flags, s32 prio, u8 pan, s16 vol, s16 pitch, s8 a, s16 b, u32 time) {
    SeqInfo info;
    u32 *e;
    SeqEnt *s;
    u8 *mem;
    u8 *d;
    u8 *bank;
    Chan *ch;
    Trk *t;
    __clear(&info, sizeof(info));
    e = func_0200d1f4(data_02137298->sdat, id, data_02137298->sdat->info->ssar);
    if (e == NULL) {
        return -5;
    }
    mem = data_02137298->sdat->fat->e[*e].mem;
    if (mem == NULL) {
        return -5;
    }
    s = &((SeqEnt *) (mem + 0x20))[idx];
    if (s == NULL) {
        return -5;
    }
    if (s->file == -1) {
        return -5;
    }
    e = func_0200d1f4(data_02137298->sdat, s->bank, data_02137298->sdat->info->sbnk);
    if (e == NULL) {
        return -5;
    }
    bank = data_02137298->sdat->fat->e[*e].mem;
    if (bank == NULL) {
        return -5;
    }
    ch = func_0200b508(s->pl, (flags & 8) ? prio : s->pprio + prio);
    if (ch == NULL) {
        return -5;
    }
    t         = &data_02137298->trk[s->pl];
    ch->f3c   = 0;
    ch->id    = id;
    ch->grp   = 1;
    ch->s2    = idx;
    ch->bank  = s->bank;
    ch->pl    = s->pl;
    ch->vol   = s->vol;
    ch->pprio = s->pprio;
    ch->cprio = s->cprio;
    func_0200b100((void *) (s->file + (u32) (mem + ((Obj *) mem)->unk_18)), &info);
    ch->f16   = info.a;
    ch->bpm   = info.bpm;
    ch->time  = func_02106d0c();
    ch->flags = 3;
    if (time != 0) {
        f32 d;
        ch->flags |= 8;
        ch->fade.n     = time;
        ch->fade.to    = ch->vol;
        ch->vol        = 0;
        ch->fade.v     = _ffltu(ch->vol);
        d              = ch->fade.to - ch->vol;
        ch->fade.step  = d / _ffltu(ch->fade.n);
        ch->fade.prio  = time & 0xFF000000;
        ch->fade.state = 0;
    }
    if (!(flags & 7)) {
        flags |= 1;
        vol = ch->vol;
    }
    if (!(flags & 0x18)) {
        flags |= 8;
        prio = ch->pprio;
    }
    if (!(flags & 0xC0)) {
        flags |= 0x40;
        pan = ch->cprio;
    }
    if (t->mask != 0) {
        func_0200e1bc(2);
    }
    func_0200e1b0(ch->no, mem + ((Obj *) mem)->unk_18, s->file, bank);
    if (t->mask != 0) {
        func_0200e104(ch->no, 0xFFFF, t->mask);
    }
    func_0200af9c(ch->no, flags, prio, pan, vol);
    func_0200acac(ch->no, trk, flags, pitch, a, b, (void *) (s->file + (u32) (mem + ((Obj *) mem)->unk_18)), info.p);
    return 0;
}
