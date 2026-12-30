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
    void *swar;
    u8 p18[8];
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
    u32 w[17];
} FSFile;
typedef struct {
    u32 a, b;
} FSId;
typedef struct {
    u8 p0[0x10];
    u32 sym, symSize, info, infoSize, fat, fatSize;
    u8 p28[8];
} Head;
typedef struct {
    Head h;
    u32 p30;
    FSFile file;
    FSId id;
    Fat *fat;
    void *p84;
    Info *info;
} Sdat;
typedef struct {
    u32 file;
    u16 war[4];
} BankEnt;
typedef struct {
    u32 file : 24;
    u32 fl : 8;
} WarEnt;
typedef struct {
    u32 p0[2];
    u32 size;
    u8 pc[0x2C];
    u32 n;
    u32 ofs[1];
} War;
typedef struct {
    u32 idx;
    u32 b;
} It;
typedef struct {
    u8 type;
    u8 b1;
    u16 ha;
    u16 hc;
    u16 h6;
    u32 p[2];
} Inst;

typedef struct {
    u8 p0[0x94];
} Thread;
typedef struct {
    u8 p0[0x11E0];
    u8 heap[0x200];
    u32 bm[4];
    u32 bm2[4];
    u32 bm3[5];
    Sdat *sdat;
    Cb sleep;
    Cb wake;
    u32 mode;
    s32 f1434;
    u32 f1438;
    u8 *f143c;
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
void *func_0200d1f4(Sdat *, s32, void *);
s32 func_0200d22c(Sdat *, u32, void *, u32, u32);
s32 func_0200cea4(Sdat *, WarEnt *, War *);
s32 func_0200cd6c(WarEnt *, void *, War *, s32, u8 *);
void func_0200e110(void *, s32, void *);

/* Loads a sound bank at addr (flag 4: and its wave archives behind it); returns the bytes used, or an error < 0. */
s32 func_0200bd18(s32 id, u8 *addr, s32 flags) {
    BankEnt *e;
    void *war;
    u8 *bank;
    WarEnt *w;
    s32 r;
    u8 *start;
    u16 i;
    s32 n;
    u8 *cur;
    start = addr;
    n     = 0;
    e     = func_0200d1f4(data_02137298->sdat, id, data_02137298->sdat->info->sbnk);
    if (e->file >= data_02137298->sdat->fat->n) {
        return -10;
    }
    addr = (u8 *) (((u32) addr + 0x1F) & ~0x1F);
    if (data_02137298->sdat->fat->e[e->file].mem == NULL) {
        n = func_0200d22c(data_02137298->sdat, e->file, addr, data_02137298->sdat->fat->e[e->file].size, 0);
        if ((u32) n < data_02137298->sdat->fat->e[e->file].size) {
            return -2;
        }
        data_02137298->sdat->fat->e[e->file].mem = addr;
    }
    bank = data_02137298->sdat->fat->e[e->file].mem;
    cur  = addr;
    if (flags & 4) {
        cur += (n + 0x1F) & ~0x1F;
        for (i = 0; i < 4; i++) {
            if (e->war[i] != 0xFFFF) {
                w = func_0200d1f4(data_02137298->sdat, e->war[i], data_02137298->sdat->info->swar);
                if (w->fl & 1) {
                    if (data_02137298->sdat->fat->e[w->file].size == -1) {
                        r = func_0200cea4(data_02137298->sdat, w, (War *) data_02137298->sdat->fat->e[w->file].mem);
                        if (r == -2) {
                            return r;
                        }
                        data_02137298->sdat->fat->e[w->file].size = data_02137298->f1948;
                    }
                    war = data_02137298->sdat->fat->e[w->file].mem;
                    r   = func_0200cd6c(w, bank, war, i, cur);
                    if (r == -3 || r == -2) {
                        return r;
                    }
                    cur = (u8 *) (((u32) (cur + r) + 0x1F) & ~0x1F);
                } else {
                    if (data_02137298->sdat->fat->e[w->file].mem == NULL) {
                        r = func_0200d22c(data_02137298->sdat, w->file, cur, data_02137298->sdat->fat->e[w->file].size, 0);
                        if ((u32) r < data_02137298->sdat->fat->e[w->file].size) {
                            return -2;
                        }
                        r                                        = (r + 0x1F) & ~0x1F;
                        data_02137298->sdat->fat->e[w->file].mem = cur;
                        cur += r;
                    }
                    war = data_02137298->sdat->fat->e[w->file].mem;
                }
                func_0200e110(bank, i, war);
            }
        }
    } else {
        cur += n;
        for (i = 0; i < 4; i++) {
            if (e->war[i] != 0xFFFF) {
                w   = func_0200d1f4(data_02137298->sdat, e->war[i], data_02137298->sdat->info->swar);
                war = data_02137298->sdat->fat->e[w->file].mem;
                if (war != NULL) {
                    func_0200e110(bank, i, war);
                }
            }
        }
    }
    return cur - start;
}
