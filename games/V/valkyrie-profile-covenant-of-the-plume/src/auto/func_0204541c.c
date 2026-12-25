/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* SndPlayerReadHdr from https://github.com/tylzars/bakubrawlers libs/cri/src/cri_snd_play.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed short s16;
extern int func_02045174(s16 *, s16 *, s16 *);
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
typedef struct SndHdr {
    u8 b0, b1, b2;
    signed char b3;
    int i4;
    int i8;
    u8 pad0c[0x24 - 0x0c];
    Pair16 p24, p28, p2c, p30, p34, p38;
    u8 pad3c[0x3d - 0x3c];
    signed char b3d;
    u8 pad3e[2];
} SndHdr;
extern u8 data_020b7da4[];
extern u8 data_020b7da8[];
extern u8 func_02048bb8(int, int);
extern int func_02048690(u8 *, int, int *, SndHdr *);
void func_0204541c(SndPlayer *p) {
    u8 *end;
    SndInfo *info = &p->info;
    u8 *q;
    int h = p->src;
    if (h == 0) {
        return;
    }
    {
        SndHdr hdr = {0};
        int len    = 0;
        q          = data_020b7da4;
        end        = data_020b7da8;
        while (q != end) {
            *q = func_02048bb8(h, 8);
            q++;
        }
        func_02048690(data_020b7da4, 4, &len, 0);
        end += len;
        while (q != end) {
            *q = func_02048bb8(h, 8);
            q++;
        }
        if (func_02048690(data_020b7da4, 0x200, &len, &hdr) < 0) {
            return;
        }
        info->i04  = hdr.b3;
        info->i08  = hdr.i4;
        info->i0c  = hdr.i8;
        info->p1c  = hdr.p24;
        info->p20  = hdr.p28;
        info->p24  = hdr.p2c;
        info->p28  = hdr.p30;
        info->p2c  = hdr.p34;
        info->p30  = hdr.p38;
        info->flag = 1;
        if (hdr.b3d >= 0x10) {
            info->w34 = 0;
            func_02045174((s16 *) &info->w36, (s16 *) &info->w38, (s16 *) &info->w3a);
            return;
        }
        if (hdr.b3d >= 8) {
            __memcpy(&info->tail, &p->tail, 8);
            return;
        }
        info->tail.b[0] = 0;
        info->tail.b[1] = 0;
        info->tail.b[2] = 0;
        info->tail.b[3] = 0;
        info->tail.b[4] = 0;
        info->tail.b[5] = 0;
        info->tail.b[6] = 0;
        info->tail.b[7] = 0;
    }
}
