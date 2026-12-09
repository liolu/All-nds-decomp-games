/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct TexRec {
    u32 id;
    u16 u4;
    u16 u6;
    u16 u8;
    u16 ua;
    u16 uc;
    u16 w;
    u16 h;
    u16 u12;
} TexRec;

typedef struct AnaEnt {
    u32 f0;
    u32 ofs;
} AnaEnt;

typedef struct AnaFile {
    u32 pad0;
    u32 base;
    u32 pad8;
    u32 *tbl;
} AnaFile;

typedef struct PalInfo {
    u32 pad0;
    u32 f4;
    u32 f8;
} PalInfo;

typedef struct AnimeTex {
    AnaFile *ana;
    PalInfo *pal;
    u32 size;
    u32 palsize;
    u32 cnt;
    TexRec *recs;
} AnimeTex;

typedef struct TexHdr {
    u16 w;
    u16 h;
    u16 a;
    u16 b;
    u16 c;
    u16 d;
    u8 data[4];
} TexHdr;

TexHdr *func_0200f948(u32, s32, s32);
void func_0200c994(void);
void func_0200c7c0(void);
void func_0200c830(void *, u32, s32);
void func_0200efec(void);
s32 ReadAnaFileOfsSize(u32, void *, s32);
void SetTexPaletteData(u32, u32, u32, u32);
void func_0200f8d4(u32, s32, void *);

void NoAnimeTexToVram(AnimeTex *p) {
    u32 i;
    TexHdr *buf;

    if (p == NULL) {
        return;
    }
    if (p->size == 0 || p->cnt == 0) {
        return;
    }
    buf = func_0200f948(0, -1, p->size + 0xc);
    func_0200c994();
    for (i = 0; i < p->cnt; i++) {
        ReadAnaFileOfsSize(p->ana->base + (p->ana->tbl[i + 1] & ~0xff000000), buf, p->size + 0xc);
        p->recs[i].w  = buf->w;
        p->recs[i].h  = buf->h;
        p->recs[i].u6 = buf->a;
        p->recs[i].u8 = buf->b;
        p->recs[i].ua = buf->c;
        p->recs[i].uc = buf->d;
        func_0200efec();
        func_0200c830(buf->data, p->recs[i].id, p->recs[i].w * p->recs[i].h / 2);
    }
    func_0200c7c0();
    if (p->pal != NULL) {
        SetTexPaletteData(p->pal->f4, p->palsize, p->pal->f8, 0);
    }
    if (buf != NULL) {
        func_0200f8d4(0, -1, buf);
    }
}
