/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    u8 pad[0x34c];
    u8 pal[2][8];
} ShipW;

typedef struct {
    u8 plt[0x29a];
    u16 mask;
    u8 pad29c[0x4b0 - 0x29c];
} Rec;

typedef struct {
    u8 pad[0x368];
    Rec r[2];
} Scr;

extern Scr *data_ov000_0205154c;
extern ShipW *data_ov109_020ea340;
extern u8 *ReadShipsFile(s32, s32, s32 *);
extern void DC_FlushAll(void);
extern s32 SearchCanUseObjPalNo(u16, u16);
extern void GX_LoadOBJPltt(void *, s32, s32);
extern void GXS_LoadOBJPltt(void *, s32, s32);
extern void MIi_CpuCopy16(void *, void *, s32);
extern void OS_FreeToHeap(s32, s32, void *);

void IconPalTransInShip(s32 a, s32 b, s32 c) {
    s32 len;
    s32 pal;
    u8 *buf;
    u16 i;

    buf = ReadShipsFile(0, a, &len);
    DC_FlushAll();
    pal                            = SearchCanUseObjPalNo(len / 32, b);
    data_ov109_020ea340->pal[b][c] = pal;
    for (i = 0; i < len / 32; i++) {
        data_ov000_0205154c->r[b].mask |= 1 << (pal + i);
    }
    if (b == 0) {
        GX_LoadOBJPltt(buf, pal << 5, len);
    } else {
        GXS_LoadOBJPltt(buf, pal << 5, len);
    }
    MIi_CpuCopy16(buf, data_ov000_0205154c->r[b].plt + pal * 32, len);
    if (buf != NULL) {
        OS_FreeToHeap(0, -1, buf);
    }
}
