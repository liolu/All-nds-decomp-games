/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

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
    u16 p[16];
} SeqInfo;
void __clear(void *, u32);
s32 func_0200d22c(Sdat *, u32, void *, u32, u32);
s32 func_0200b778(s32, s32);
Chan *func_0200b624(void);
Chan *func_0200b688(s32);
static inline void FillFast(void *p, u32 x, u32 n) {
    u32 v = x;
    func_021060e8(v, p, n);
}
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
Chan *func_0200b508(s32, u32);
void func_0200af9c(s32, s32, s32, s32, s16);
void func_0200acac(s32, s32, s32, s16, s8, s16, void *, void *);
void func_0200aa30(s32);
void func_0200e180(s32);
void func_0200e1e0(void);
void func_0200e1bc(s32);
void func_0200e1b0(s32, void *, u32, void *);
void func_0200e104(s32, u32, u32);
s32 func_02106d0c(void);
void func_02107924(It *, void *);
s32 func_0210774c(void *, Inst *, It *);
void *func_021076cc(void *, u16);
void func_02107714(void *, u16, void *);
void func_021046b8(void *, u32);
void func_021061d8(void *, u32, u32);
s32 func_0200d308(const char *, FSFile *, FSId *);
s32 func_0200d28c(FSFile *, void *, u32, u32);
s32 func_021094a0(FSFile *);
s32 func_0200d1ac(Sdat *, WarEnt *);
s32 func_0200cea4(Sdat *, WarEnt *, War *);
s32 func_0200cd6c(WarEnt *, void *, War *, s32, u8 *);
s32 func_0200cf60(Sdat *, BankEnt *, WarEnt *, s32);
s32 func_0200d064(void *, War *, s32);
void func_0200e110(void *, s32, void *);
s32 func_0200bd18(s32, u8 *, s32);
s32 func_0200c3b8(s32, s32);
s32 func_0200c820(const char *path) {
    Head hdr;
    Info info;
    File ent;
    BankEnt bank;
    struct {
        u32 a[14];
        u32 n;
    } war;
    FSFile file;
    FSId id;
    u32 n;
    u32 off;
    WarEnt w;
    u32 i;
    s32 r;
    s32 size;
    if (func_0200d308(path, &file, &id) == 0) {
        return -3;
    }
    if (func_0200d28c(&file, &hdr, sizeof(hdr), 0) < sizeof(hdr)) {
        r = -3;
        goto end;
    }
    r                              = hdr.fat + hdr.fatSize;
    ((Snd *) data_02137298)->f1434 = r;
    r                              = (r + 0x1F) & ~0x1F;
    if (func_0200d28c(&file, &info, sizeof(info), hdr.info) < sizeof(info)) {
        r = -2;
        goto end;
    }
    if (func_0200d28c(&file, &n, sizeof(n), hdr.info + (u32) info.sbnk) < sizeof(n)) {
        r = -2;
        goto end;
    }
    for (i = 0; i < n; i++) {
        if (func_0200d28c(&file, &off, sizeof(off), hdr.info + (u32) info.sbnk + 4 + i * 4) < sizeof(off)) {
            r = -2;
            goto end;
        }
        if (off != 0) {
            if (func_0200d28c(&file, &bank, sizeof(bank), hdr.info + off) < sizeof(bank)) {
                r = -2;
                goto end;
            }
            if (func_0200d28c(&file, &ent, sizeof(ent), hdr.fat + 0xC + bank.file * 16) < sizeof(ent)) {
                r = -2;
                goto end;
            }
            ((Snd *) data_02137298)->f1438 =
                ent.size > ((Snd *) data_02137298)->f1438 ? ent.size : ((Snd *) data_02137298)->f1438;
        }
    }
    if (func_0200d28c(&file, &n, sizeof(n), hdr.info + (u32) info.swar) < sizeof(n)) {
        r = -2;
        goto end;
    }
    for (i = 0; i < n; i++) {
        if (func_0200d28c(&file, &off, sizeof(off), hdr.info + (u32) info.swar + 4 + i * 4) < sizeof(off)) {
            r = -2;
            goto end;
        }
        if (off != 0) {
            if (func_0200d28c(&file, &w, sizeof(w), hdr.info + off) < sizeof(w)) {
                r = -2;
                goto end;
            }
            if (w.fl != 0) {
                if (func_0200d28c(&file, &ent, sizeof(ent), hdr.fat + 0xC + w.file * 16) < sizeof(ent)) {
                    r = -2;
                    goto end;
                }
                if (func_0200d28c(&file, &war, 0x3C, (u32) ent.data) < sizeof(war)) {
                    r = -2;
                    goto end;
                }
                size = (s32) (war.n * 8) + 0x3C;
                ((Snd *) data_02137298)->f1944 += ((u32) size + 0x1F) & ~0x1F;
            }
        }
    }
end:
    if (func_021094a0(&file) == 0) {
        r = -3;
    }
    return r;
}
