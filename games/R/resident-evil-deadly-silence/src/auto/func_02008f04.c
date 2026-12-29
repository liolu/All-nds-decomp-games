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
void func_02009a1c(void *);
void func_02009a0c(void *);
void func_0210ac88(Cb *);
void func_0210ac58(Cb *);
void func_02009a5c(void *);
void func_02103c54(Thread *, void (*)(void *), void *, void *, u32, u32);
void func_02103a58(Thread *);
void func_0210461c(void *);
void func_021061d8(void *, s32, u32);
static inline void SetCb(Cb *c, void (*fn)(void *), void *arg) {
    c->fn  = fn;
    c->arg = arg;
}
void func_02008f04(void) {
    u32 j;
    u32 i;
    Player *p;
    for (i = 0; i < 4; i++) {
        p = &data_02137298->pl[i];
        func_0200923c(i);
        p->nch   = 0;
        p->chans = 0;
        p->max   = 0;
        p->thr   = 0;
        p->size  = 0;
        p->dirty = 0;
        for (j = 0; j < 2; j++) {
            p->map[j]  = 0xFF;
            p->vol2[j] = 0x7F;
            p->buf[j]  = 0;
        }
        SetCb(&p->sleep, func_02009a1c, p);
        SetCb(&p->wake, func_02009a0c, p);
        func_0210ac88(&p->sleep);
        func_0210ac58(&p->wake);
        func_02103c54(&data_02137298->pt[i], func_02009a5c, p, data_02137298->pst[i] + 0x400, 0x400, 0x1F);
        data_02137298->sv[i].state = 4;
        data_02137298->sv[i].cmd   = 3;
        data_02137298->sv[i].vol   = 0;
        data_02137298->sv[i].flags = 0;
        func_021061d8(&data_02137298->sv[i].fade, 0, sizeof(Fade));
        func_02103a58(&data_02137298->pt[i]);
    }
    data_02137298->f3e44 = data_02137298->heap;
    func_0210461c(data_02137298->mutex2);
}
