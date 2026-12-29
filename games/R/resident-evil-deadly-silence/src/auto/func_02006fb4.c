/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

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
void func_021060a4(u32, void *, u32);
void func_021046d4(void *, u32);
static inline void Clear(void *p, u32 n) {
    volatile u32 v = 0;
    func_021060a4(v, p, n);
}
void func_0200e074(u32, u32, u32, u32);
void func_0200e068(u32, u32, u32, u32);
void func_021065e4(s32, s32, s32, s32);
s32 func_02007628(Fade *, u8, s32, s32, s32);
Seq *func_0200d1f4(Sdat *, s32, void *);
s32 func_02007864(void);
void func_02106070(u16, void *, u32);
void func_021061d8(void *, s32, u32);
static inline void Fill16(void *p, u16 x, u32 n) {
    volatile u16 v = x;
    func_02106070(v, p, n);
}
void func_02006fb4(s32 type, s32 b, u8 *buf, u32 size, s32 e, s32 f, s32 g) {
    ((Snd *) data_02137298)->buf   = buf;
    ((Snd *) data_02137298)->type  = type;
    ((Snd *) data_02137298)->cbuf  = ((Snd *) data_02137298)->buf;
    ((Snd *) data_02137298)->csize = size;
    ((Snd *) data_02137298)->c0c   = b;
    ((Snd *) data_02137298)->c10   = e;
    ((Snd *) data_02137298)->c14   = f;
    ((Snd *) data_02137298)->c18   = g;
    switch (((Snd *) data_02137298)->type) {
        case 0:
            func_021061d8(((Snd *) data_02137298)->buf, 0x7F, size);
            break;
        case 1:
        case 4:
            Fill16(((Snd *) data_02137298)->buf, 0x7FFF, size);
            break;
        case 2:
        case 3:
        case 5:
            Clear(((Snd *) data_02137298)->buf, size);
            break;
    }
}
