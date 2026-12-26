/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct G {
    u8 unk_0[0x290];
    s32 *f290;
    u8 unk_294[0x2e0 - 0x294];
    u8 *f2e0;
} G;

typedef struct Pt {
    s32 x;
    s32 y;
    s32 z;
} Pt;

extern G *data_ov000_02051548;
typedef struct {
    u8 unk_00[0x88];
    u16 h88;
    u16 h8a;
    u8 unk_8c[0x98 - 0x8c];
    s16 h98;
    s16 h9a;
    u8 unk_9c[0xb4 - 0x9c];
    s32 tex;
    s32 unk_b8;
    u32 pltt;
    u8 unk_c0[0x110 - 0xc0];
} Kage;

extern Kage data_ov003_020b08b0[];
extern u32 data_ov003_020ad734[];

void ObjAZtoAreaAZ(s32 *, s32 *);
s32 GetHighPlace(s32 x, s32 y);
void getPolForKage(s32, s32, Pt *, s32);
void Set3DDefaultMaterial(s32, s32);
s32 GetType_TexSizeT(s32);
s32 GetType_TexSizeS(s32);
s32 SetPolygonAttributeForGame(s32, s32, s8);
void MakeTexCoord(s32, Kage *);

static inline void vtx(s16 x, s16 y, s16 z) {
    u32 xy                      = (u32) (u16) x | ((u32) (u16) y << 16);
    *(volatile u32 *) 0x400048c = xy;
    *(volatile u32 *) 0x400048c = (u32) (u16) z;
}

void putOneP_ObjsKage(s32 a, s32 b, s32 c, s32 d, s32 unused, s32 e, s32 f) {
    u32 w;
    s32 h8;
    s32 h;
    s32 i;
    s32 no;
    s32 n;
    G *g;
    u8 *base;
    u32 *t;
    u16 ofs;
    Pt pt[4];
    s32 px;
    s32 py;

    if (d == 0) {
        return;
    }
    no = d - 1;
    px = a;
    py = b;
    h8 = data_ov003_020b08b0[no].h88;
    ObjAZtoAreaAZ(&px, &py);
    g    = data_ov000_02051548;
    base = g->f2e0;
    ofs  = *(u16 *) (base + (py * 0x28 + px) * 2);
    t    = (u32 *) (base + ofs);
    w    = *t;
    if ((w & 0xffffff) == 0) {
        return;
    }
    if (c == -1) {
        h = GetHighPlace(px, py);
        h *= 10 << *data_ov000_02051548->f290;
    } else {
        u32 mask = c & 0xffffff;
        c        = 1;
        for (i = 0; i < 0x18; i++) {
            if ((mask & c) && (w & c)) {
                break;
            }
            c <<= 1;
        }
        if (i == 0) {
            i++;
        }
        n = 1;
        if (i >= 0x18) {
            h = GetHighPlace(px, py);
            h *= 10 << *data_ov000_02051548->f290;
        } else {
            while (w != 0) {
                if (i == 0) {
                    break;
                }
                if (w & 1) {
                    n++;
                }
                i--;
                w >>= 1;
            }
            h = (10 << *g->f290) * t[n];
        }
    }
    getPolForKage(a, b, pt, h8);
    *(volatile u32 *) 0x4000444 = 0;
    *(volatile u32 *) 0x4000470 = a;
    *(volatile u32 *) 0x4000470 = (h + 0xc8) << 2;
    *(volatile u32 *) 0x4000470 = b;
    *(volatile u32 *) 0x400046c = 0x4000;
    *(volatile u32 *) 0x400046c = 0x4000;
    *(volatile u32 *) 0x400046c = 0x4000;
    Set3DDefaultMaterial(0, 0);
    {
        u32 tx                      = data_ov003_020b08b0[no].tex;
        s32 st                      = GetType_TexSizeT(data_ov003_020b08b0[no].h9a);
        s32 ss                      = GetType_TexSizeS(data_ov003_020b08b0[no].h98);
        *(volatile u32 *) 0x40004a8 = (tx >> 3) | 0x4c000000 | (ss << 20) | (st << 23) | 0x20000000;
        *(volatile u32 *) 0x40004ac = data_ov003_020b08b0[no].pltt >> 4;
    }
    SetPolygonAttributeForGame(1, 3, (s8) f);
    *(volatile u32 *) 0x4000500 = 1;
    *(volatile u32 *) 0x4000480 = (u16) (data_ov003_020ad734[e]);
    MakeTexCoord(0, &data_ov003_020b08b0[no]);
    vtx(pt[0].x, pt[0].y, pt[0].z);
    MakeTexCoord(1, &data_ov003_020b08b0[no]);
    vtx(pt[1].x, pt[1].y, pt[1].z);
    MakeTexCoord(2, &data_ov003_020b08b0[no]);
    vtx(pt[2].x, pt[2].y, pt[2].z);
    MakeTexCoord(3, &data_ov003_020b08b0[no]);
    vtx(pt[3].x, pt[3].y, pt[3].z);
    *(volatile u32 *) 0x4000504 = 0;
    *(volatile u32 *) 0x4000448 = 1;
}
