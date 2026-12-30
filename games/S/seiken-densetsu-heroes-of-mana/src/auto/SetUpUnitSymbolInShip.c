/* compiler: 2.0/sp1p5 -profile -flag no-opt_propagation */
#include "m2c.h"

typedef struct {
    void *w0;
    void *w4;
    u32 f8;
    void *wc;
} Tb;

typedef struct {
    u8 pad[0x10];
    u32 p0 : 28;
    u32 bit28 : 1;
    u32 bit29 : 1;
    u32 rest : 2;
} Gh;

typedef struct {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
} Q;

typedef struct {
    u8 pad[0xC];
    u32 w;
} Icon;

typedef struct {
    u8 pad[4];
    u8 *tab;
} T3;

typedef struct {
    u8 pad[0x600];
    u16 pad600;
    u16 h602;
} Ho;

extern u8 *data_ov000_0204d46c;
extern u8 *data_ov109_020e54c0;
extern T3 *data_02038538;
extern u8 *data_ov000_0204d468;

void *OS_AllocFromHeap(s32, s32, s32);
void MIi_CpuClear16(s32, void *, s32);
void *ReadAnaFile(s32, void *, s32 *);
void OS_FreeToHeap(s32, s32, void *);
s32 SearchCanUseObjPalNo(s32, s32);
void MIi_CpuCopy16(void *, void *, s32);
void UpDownColor(void *, void *, s32);
void DC_FlushAll(void);
void GX_LoadOBJPltt(void *, s32, s32);
void GXS_LoadOBJPltt(void *, s32, s32);
Icon *SetStatusIcon(s32, s32, s32, s32, s32, s32, s32, void *, void *, s32);

Icon *SetUpUnitSymbolInShip(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g) {
    s32 pal;
    Tb *t;
    s32 off;
    Q q;
    s32 sz;
    Icon *ic;
    u16 hh;
    s32 ff;
    Ho *ho;

    t = OS_AllocFromHeap(0, -1, 0x10);
    MIi_CpuClear16(0, t, 0x10);
    t->f8 &= ~1;
    t->wc = *(void **) (data_ov000_0204d468 + 0x4D4);
    q.a   = 6;
    q.b   = 1;
    q.c   = 0;
    q.d   = data_02038538->tab[e * 32 + 0x14];
    t->w0 = ReadAnaFile(4, &q, &sz);
    if (((Gh *) data_ov000_0204d468)->bit29 != 0 && ((Gh *) data_ov000_0204d468)->bit28 != 0) {
        q.c = 2;
    } else {
        q.c = 1;
    }
    t->w4 = ReadAnaFile(4, &q, &sz);
    if (t->w0 == NULL || t->w4 == NULL) {
        if (t->w0 != NULL) {
            OS_FreeToHeap(0, -1, t->w0);
            t->w0 = NULL;
        }
        if (t->w4 != NULL) {
            OS_FreeToHeap(0, -1, t->w4);
            t->w4 = NULL;
        }
        if (t != NULL) {
            OS_FreeToHeap(0, -1, t);
        }
        return NULL;
    }
    pal = SearchCanUseObjPalNo(1, (u16) d);
    off = d * 0x4B0;
    ho  = (Ho *) (off + (s32) data_ov000_0204d46c);
    ff  = f;
    ho->h602 |= 1 << pal;
    if (ff != 0) {
        UpDownColor(t->w4, t->w4, g);
    }
    DC_FlushAll();
    if (d == 0) {
        GX_LoadOBJPltt(t->w4, pal * 32, 0x20);
    } else {
        GXS_LoadOBJPltt(t->w4, pal * 32, 0x20);
    }
    MIi_CpuCopy16(t->w4, data_ov000_0204d46c + 0x368 + off + (pal << 5), 0x20);
    ic = SetStatusIcon(a, 0, b, c, pal, 0, 0, data_ov109_020e54c0 + 0x3C, t->w0, d);
    ic->w &= ~0x200000;
    *(Tb **) (data_ov000_0204d468 + 0x4D4) = t;
    return ic;
}
