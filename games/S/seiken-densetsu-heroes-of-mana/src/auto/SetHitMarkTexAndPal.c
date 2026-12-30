/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct Cell {
    u16 h0;
    u16 n : 14;
    u16 hi : 2;
} Cell;
typedef struct Pat {
    u8 pad[0x10];
    s32 *f10;
} Pat;
typedef struct HitMark {
    u8 pad0[0x10];
    Pat *pat;
    Cell *pal;
    u8 pad18[2];
    u16 f1a;
    u16 f1c;
    u8 pad1e[0xb0 - 0x1e];
    s32 fb0;
    u8 padb4[0xca - 0xb4];
    u16 fca;
    u8 padcc[0x110 - 0xcc];
} HitMark;
typedef struct Flags10 {
    u32 pad : 28;
    u32 b28 : 1;
    u32 b29 : 1;
    u32 rest : 2;
} Flags10;
typedef struct Flags14 {
    u32 pad : 5;
    u32 b5 : 1;
    u32 rest : 26;
} Flags14;
typedef struct Game {
    u8 pad[0x10];
    Flags10 f10;
    Flags14 f14;
    u8 pad2[0x24c - 0x18];
    HitMark *hit;
} Game;

void *OS_AllocFromHeap(s32, s32, s32);
void MIi_CpuClear16(u16, void *, u32);
Pat *getNewPattern(u16, s32);
Cell *getNewPatternPalette(u16, s32);
Pat *SearchObjPat(u16, s32);
Cell *SearchObjPal(u16, s32);
void SetHitMarkPal(HitMark *);
extern Game *data_ov000_0204d468;

void SetHitMarkTexAndPal(void) {
    HitMark *h = OS_AllocFromHeap(0, -1, 0x110);
    MIi_CpuClear16(0, h, 0x110);
    h->fca = 0;
    h->f1a = 0;
    h->f1c = h->fca;
    if (data_ov000_0204d468->f10.b29 && data_ov000_0204d468->f10.b28 && data_ov000_0204d468->f14.b5) {
        h->pat = SearchObjPat(h->f1a, 2);
        ((Cell *) h->pat)->n++;
        h->pal = SearchObjPal(h->f1c, 2);
        h->pal->n++;
    } else {
        h->pat = getNewPattern(h->f1a, 2);
        h->pal = getNewPatternPalette(h->f1c, 2);
    }
    h->fb0 = *h->pat->f10;
    SetHitMarkPal(h);
    data_ov000_0204d468->hit = h;
}
