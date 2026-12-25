/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* SndPlayerCreate from https://github.com/tylzars/bakubrawlers libs/cri/src/cri_snd_play.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct SndGlob {
    int i00;
    int cnt;
    int i08;
    int i0c;
    int users;
} SndGlob;
extern SndGlob data_020b7d90;
typedef struct Bytes8 {
    u8 b[8];
} Bytes8;
typedef struct Pair16 {
    u16 a, b;
} Pair16;
typedef struct SndInfo {
    union {
        struct {
            int flag, i04;
        };
        u8 b[8];
    };
    int i08, i0c;
    u8 pad10[0x0c];
    Pair16 p1c, p20, p24, p28, p2c, p30;
    union {
        Bytes8 tail;
        struct {
            u16 w34, w36, w38, w3a;
        };
    };
} SndInfo;
typedef struct SndPlayer {
    u8 *buf0;
    u8 pad04[0x1a0];
    int i1a4;
    signed char b1a8, b1a9, b1aa, b1ab;
    int i1ac;
    int src;
    void *h;
    u8 a1b8[0x30];
    SndInfo info;
    u8 pad224[0x224 - 0x1e8 - sizeof(SndInfo)];
    u8 a224[0x100];
    u8 a324[0x100];
    u8 a424[0x300];
    u8 a724[0x300];
    Bytes8 tail;
} SndPlayer;
extern void *func_020101b4(void *, int, int);
extern void *func_02047dc4(void *, int);
SndPlayer *func_02045250(SndPlayer *p, u32 size) {
    u8 *a = (u8 *) (((u32) p + 7) & ~7);
    u8 *e;
    func_020101b4(a, 0, 0xa2c);
    e = a + 0x22c;
    e = e + 0x800;
    e = (u8 *) (((u32) e + 7) & ~7);
    if ((u32) (e + 0x81c) < size) {
        return 0;
    }
    p->h = func_02047dc4(e, 0x81c);
    if (p->h == 0) {
        return 0;
    }
    p->buf0      = (u8 *) (((u32) p + 0x23) & ~0x1f);
    p->info.b[0] = 0;
    p->info.b[1] = 0;
    p->info.b[2] = 0;
    p->info.b[3] = 0;
    p->info.b[4] = 0;
    p->info.b[5] = 0;
    p->info.b[6] = 0;
    p->info.b[7] = 0;
    p->i1a4      = data_020b7d90.i0c;
    p->b1ab      = 0x10;
    p->b1a8      = 1;
    return p;
}
