/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef enum { E0 } En;

struct BgText { s32 prio; s32 mosaic; s32 size; s32 color; s32 scrBase; s32 charBase; s32 pltt; };
struct BgEx { s32 prio; s32 mosaic; s32 type; s8 size; s8 mode; s8 base1; s8 base2; };
struct MosaicSize { s8 h; s8 v; s16 pad; };
struct Master { s32 a; s32 b; s32 c; s32 d; };
struct Bright { s32 plane; s32 value; };
struct Alpha { s8 plane1; s8 plane2; s8 ev1; s8 ev2; s8 ev3; };
struct Wnd { s8 plane; s32 effect; s8 x1; s8 y1; u8 x2; u8 y2; };
struct Disp { s32 offset; s8 unk_04; BgText m_bg0; BgText m_bg1; BgEx m_bg2; BgEx m_bg3; MosaicSize m_mosaic; Master m_master; Bright m_bright; Alpha m_alpha; Wnd m_wnd0; Wnd m_wnd1; s8 m_objPlane; s32 m_objEffect; s8 m_outPlane; s32 m_outEffect; s8 unk_AC; BgText s_bg0; BgText s_bg1; BgEx s_bg2; BgEx s_bg3; MosaicSize s_mosaic; Master s_master; Bright s_bright; Alpha s_alpha; Wnd s_wnd0; Wnd s_wnd1; s8 s_objPlane; s32 s_objEffect; s8 s_outPlane; s32 s_outEffect; };
struct Ctrl { u8 unk_00[0x58]; Bright mainBright; Bright subBright; };
struct Mode { u8 unk_00[0xc]; s32 mainBg; u8 unk_10[0x20]; s32 subBg; };

extern "C" {
s32 func_02031310(void);
void func_02032c58(s32, s32, s32, s32, s32);
void func_0200b238(u32, s32, s32);
void func_0200b260(u32, s32, s32, s32, s32, s32);
extern Mode data_021b1c4c;
extern Ctrl data_021b1ae4;
extern Disp data_021b1d6c;

static inline void PrioM0(s32 p) {
    *(volatile u16 *) 0x04000008 = (u16) ((*(volatile u16 *) 0x04000008 & ~3) | p);
}
static inline void MosM0(s32 on) {
    if (on) {
        *(volatile u16 *) 0x04000008 |= 0x40;
    } else {
        *(volatile u16 *) 0x04000008 &= ~0x40;
    }
}
static inline void TextM0(En size, En color, En scr, En chr, En pltt) {
    *(volatile u16 *) 0x04000008 = (u16) ((*(volatile u16 *) 0x04000008 & 0x43) | (size << 14) | (color << 7) | (scr << 8) | (chr << 2) | (pltt << 13));
}
static inline void PrioM1(s32 p) {
    *(volatile u16 *) 0x0400000a = (u16) ((*(volatile u16 *) 0x0400000a & ~3) | p);
}
static inline void MosM1(s32 on) {
    if (on) {
        *(volatile u16 *) 0x0400000a |= 0x40;
    } else {
        *(volatile u16 *) 0x0400000a &= ~0x40;
    }
}
static inline void TextM1(En size, En color, En scr, En chr, En pltt) {
    *(volatile u16 *) 0x0400000a = (u16) ((*(volatile u16 *) 0x0400000a & 0x43) | (size << 14) | (color << 7) | (scr << 8) | (chr << 2) | (pltt << 13));
}
static inline void PrioM2(s32 p) {
    *(volatile u16 *) 0x0400000c = (u16) ((*(volatile u16 *) 0x0400000c & ~3) | p);
}
static inline void MosM2(s32 on) {
    if (on) {
        *(volatile u16 *) 0x0400000c |= 0x40;
    } else {
        *(volatile u16 *) 0x0400000c &= ~0x40;
    }
}
static inline void TextM2(En size, En color, En scr, En chr) {
    *(volatile u16 *) 0x0400000c = (u16) ((*(volatile u16 *) 0x0400000c & 0x43) | (size << 14) | (color << 7) | (scr << 8) | (chr << 2));
}
static inline void AffineM2(En size, En over, En scr, En chr) {
    *(volatile u16 *) 0x0400000c = (u16) ((*(volatile u16 *) 0x0400000c & 0x43) | (size << 14) | (scr << 8) | (chr << 2) | (over << 13));
}
static inline void PlttM2(En size, En over, En scr, En chr) {
    *(volatile u16 *) 0x0400000c = (u16) ((*(volatile u16 *) 0x0400000c & 0x43) | (size << 14) | (chr << 2) | (scr << 8) | (over << 13));
}
static inline void BmpM2(En size, En over, En scr) {
    *(volatile u16 *) 0x0400000c = (u16) ((*(volatile u16 *) 0x0400000c & 0x43) | (size << 14) | 0x80 | (scr << 8) | (over << 13));
}
static inline void DirectM2(En size, En over, En scr) {
    *(volatile u16 *) 0x0400000c = (u16) ((*(volatile u16 *) 0x0400000c & 0x43) | (size << 14) | 0x84 | (scr << 8) | (over << 13));
}
static inline void LargeM2(En size, En over) {
    *(volatile u16 *) 0x0400000c = (u16) ((*(volatile u16 *) 0x0400000c & 0x43) | (size << 14) | (over << 13));
}
static inline void PrioM3(s32 p) {
    *(volatile u16 *) 0x0400000e = (u16) ((*(volatile u16 *) 0x0400000e & ~3) | p);
}
static inline void MosM3(s32 on) {
    if (on) {
        *(volatile u16 *) 0x0400000e |= 0x40;
    } else {
        *(volatile u16 *) 0x0400000e &= ~0x40;
    }
}
static inline void TextM3(En size, En color, En scr, En chr) {
    *(volatile u16 *) 0x0400000e = (u16) ((*(volatile u16 *) 0x0400000e & 0x43) | (size << 14) | (color << 7) | (scr << 8) | (chr << 2));
}
static inline void AffineM3(En size, En over, En scr, En chr) {
    *(volatile u16 *) 0x0400000e = (u16) ((*(volatile u16 *) 0x0400000e & 0x43) | (size << 14) | (scr << 8) | (chr << 2) | (over << 13));
}
static inline void PlttM3(En size, En over, En scr, En chr) {
    *(volatile u16 *) 0x0400000e = (u16) ((*(volatile u16 *) 0x0400000e & 0x43) | (size << 14) | (chr << 2) | (scr << 8) | (over << 13));
}
static inline void BmpM3(En size, En over, En scr) {
    *(volatile u16 *) 0x0400000e = (u16) ((*(volatile u16 *) 0x0400000e & 0x43) | (size << 14) | 0x80 | (scr << 8) | (over << 13));
}
static inline void DirectM3(En size, En over, En scr) {
    *(volatile u16 *) 0x0400000e = (u16) ((*(volatile u16 *) 0x0400000e & 0x43) | (size << 14) | 0x84 | (scr << 8) | (over << 13));
}
static inline void PrioS0(s32 p) {
    *(volatile u16 *) 0x04001008 = (u16) ((*(volatile u16 *) 0x04001008 & ~3) | p);
}
static inline void MosS0(s32 on) {
    if (on) {
        *(volatile u16 *) 0x04001008 |= 0x40;
    } else {
        *(volatile u16 *) 0x04001008 &= ~0x40;
    }
}
static inline void TextS0(En size, En color, En scr, En chr, En pltt) {
    *(volatile u16 *) 0x04001008 = (u16) ((*(volatile u16 *) 0x04001008 & 0x43) | (size << 14) | (color << 7) | (scr << 8) | (chr << 2) | (pltt << 13));
}
static inline void PrioS1(s32 p) {
    *(volatile u16 *) 0x0400100a = (u16) ((*(volatile u16 *) 0x0400100a & ~3) | p);
}
static inline void MosS1(s32 on) {
    if (on) {
        *(volatile u16 *) 0x0400100a |= 0x40;
    } else {
        *(volatile u16 *) 0x0400100a &= ~0x40;
    }
}
static inline void TextS1(En size, En color, En scr, En chr, En pltt) {
    *(volatile u16 *) 0x0400100a = (u16) ((*(volatile u16 *) 0x0400100a & 0x43) | (size << 14) | (color << 7) | (scr << 8) | (chr << 2) | (pltt << 13));
}
static inline void PrioS2(s32 p) {
    *(volatile u16 *) 0x0400100c = (u16) ((*(volatile u16 *) 0x0400100c & ~3) | p);
}
static inline void MosS2(s32 on) {
    if (on) {
        *(volatile u16 *) 0x0400100c |= 0x40;
    } else {
        *(volatile u16 *) 0x0400100c &= ~0x40;
    }
}
static inline void TextS2(En size, En color, En scr, En chr) {
    *(volatile u16 *) 0x0400100c = (u16) ((*(volatile u16 *) 0x0400100c & 0x43) | (size << 14) | (color << 7) | (scr << 8) | (chr << 2));
}
static inline void AffineS2(En size, En over, En scr, En chr) {
    *(volatile u16 *) 0x0400100c = (u16) ((*(volatile u16 *) 0x0400100c & 0x43) | (size << 14) | (scr << 8) | (chr << 2) | (over << 13));
}
static inline void PlttS2(En size, En over, En scr, En chr) {
    *(volatile u16 *) 0x0400100c = (u16) ((*(volatile u16 *) 0x0400100c & 0x43) | (size << 14) | (chr << 2) | (scr << 8) | (over << 13));
}
static inline void BmpS2(En size, En over, En scr) {
    *(volatile u16 *) 0x0400100c = (u16) ((*(volatile u16 *) 0x0400100c & 0x43) | (size << 14) | 0x80 | (scr << 8) | (over << 13));
}
static inline void DirectS2(En size, En over, En scr) {
    *(volatile u16 *) 0x0400100c = (u16) ((*(volatile u16 *) 0x0400100c & 0x43) | (size << 14) | 0x84 | (scr << 8) | (over << 13));
}
static inline void PrioS3(s32 p) {
    *(volatile u16 *) 0x0400100e = (u16) ((*(volatile u16 *) 0x0400100e & ~3) | p);
}
static inline void MosS3(s32 on) {
    if (on) {
        *(volatile u16 *) 0x0400100e |= 0x40;
    } else {
        *(volatile u16 *) 0x0400100e &= ~0x40;
    }
}
static inline void TextS3(En size, En color, En scr, En chr) {
    *(volatile u16 *) 0x0400100e = (u16) ((*(volatile u16 *) 0x0400100e & 0x43) | (size << 14) | (color << 7) | (scr << 8) | (chr << 2));
}
static inline void AffineS3(En size, En over, En scr, En chr) {
    *(volatile u16 *) 0x0400100e = (u16) ((*(volatile u16 *) 0x0400100e & 0x43) | (size << 14) | (scr << 8) | (chr << 2) | (over << 13));
}
static inline void PlttS3(En size, En over, En scr, En chr) {
    *(volatile u16 *) 0x0400100e = (u16) ((*(volatile u16 *) 0x0400100e & 0x43) | (size << 14) | (chr << 2) | (scr << 8) | (over << 13));
}
static inline void BmpS3(En size, En over, En scr) {
    *(volatile u16 *) 0x0400100e = (u16) ((*(volatile u16 *) 0x0400100e & 0x43) | (size << 14) | 0x80 | (scr << 8) | (over << 13));
}
static inline void DirectS3(En size, En over, En scr) {
    *(volatile u16 *) 0x0400100e = (u16) ((*(volatile u16 *) 0x0400100e & 0x43) | (size << 14) | 0x84 | (scr << 8) | (over << 13));
}

static inline void SetScrOffset(En off) {
    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x38000000) | (off << 27);
}
static inline void SetWnd0In(s32 wnd, s32 effect) {
    u32 tmp = (*(volatile u16 *) 0x04000048 & ~0x3f) | wnd;
    if (effect) {
        tmp |= 0x20;
    }
    *(volatile u16 *) 0x04000048 = (u16) tmp;
}
static inline void SetWnd0Pos(s32 x1, s32 y1, s32 x2, s32 y2) {
    *(volatile u16 *) 0x04000040 = (u16) (((x1 << 8) & 0xff00) | x2);
    *(volatile u16 *) 0x04000044 = (u16) (((y1 << 8) & 0xff00) | y2);
}
static inline void SetWndObj(s32 wnd, s32 effect) {
    u32 tmp = (*(volatile u16 *) 0x0400004a & ~0x3f00) | (wnd << 8);
    if (effect) {
        tmp |= 0x2000;
    }
    *(volatile u16 *) 0x0400004a = (u16) tmp;
}
static inline void SetWndOut(s32 wnd, s32 effect) {
    u32 tmp = (*(volatile u16 *) 0x0400004a & ~0x3f) | wnd;
    if (effect) {
        tmp |= 0x20;
    }
    *(volatile u16 *) 0x0400004a = (u16) tmp;
}
void func_02031a64(Disp *d) {
    SetScrOffset((En) d->offset);

    if (!func_02031310()) {
        TextM0((En) d->m_bg0.size, (En) d->m_bg0.color, (En) d->m_bg0.scrBase, (En) d->m_bg0.charBase, (En) d->m_bg0.pltt);
        MosM0(d->m_bg0.mosaic);
    }
    PrioM0(d->m_bg0.prio);
    TextM1((En) d->m_bg1.size, (En) d->m_bg1.color, (En) d->m_bg1.scrBase, (En) d->m_bg1.charBase, (En) d->m_bg1.pltt);
    PrioM1(d->m_bg1.prio);
    MosM1(d->m_bg1.mosaic);
    switch (data_021b1c4c.mainBg) {
    case 0:
    case 1:
    case 3:
        TextM2((En) d->m_bg2.size, (En) d->m_bg2.mode, (En) d->m_bg2.base1, (En) d->m_bg2.base2);
        break;
    case 2:
    case 4:
        AffineM2((En) d->m_bg2.size, (En) d->m_bg2.mode, (En) d->m_bg2.base1, (En) d->m_bg2.base2);
        break;
    case 5:
        switch (d->m_bg2.type) {
        case 1:
            PlttM2((En) d->m_bg2.size, (En) d->m_bg2.mode, (En) d->m_bg2.base1, (En) d->m_bg2.base2);
            break;
        case 2:
            BmpM2((En) d->m_bg2.size, (En) d->m_bg2.mode, (En) d->m_bg2.base1);
            break;
        case 3:
            DirectM2((En) d->m_bg2.size, (En) d->m_bg2.mode, (En) d->m_bg2.base1);
            break;
        }
        break;
    case 6:
        LargeM2((En) d->m_bg2.size, (En) d->m_bg2.mode);
        break;
    }
    PrioM2(d->m_bg2.prio);
    MosM2(d->m_bg2.mosaic);
    switch (data_021b1c4c.mainBg) {
    case 0:
        TextM3((En) d->m_bg3.size, (En) d->m_bg3.mode, (En) d->m_bg3.base1, (En) d->m_bg3.base2);
        break;
    case 1:
    case 2:
        AffineM3((En) d->m_bg3.size, (En) d->m_bg3.mode, (En) d->m_bg3.base1, (En) d->m_bg3.base2);
        break;
    case 3:
    case 4:
    case 5:
        switch (d->m_bg3.type) {
        case 1:
            PlttM3((En) d->m_bg3.size, (En) d->m_bg3.mode, (En) d->m_bg3.base1, (En) d->m_bg3.base2);
            break;
        case 2:
            BmpM3((En) d->m_bg3.size, (En) d->m_bg3.mode, (En) d->m_bg3.base1);
            break;
        case 3:
            DirectM3((En) d->m_bg3.size, (En) d->m_bg3.mode, (En) d->m_bg3.base1);
            break;
        }
        break;
    case 6:
        break;
    }
    PrioM3(d->m_bg3.prio);
    MosM3(d->m_bg3.mosaic);
    TextS0((En) d->s_bg0.size, (En) d->s_bg0.color, (En) d->s_bg0.scrBase, (En) d->s_bg0.charBase, (En) d->s_bg0.pltt);
    PrioS0(d->s_bg0.prio);
    MosS0(d->s_bg0.mosaic);
    TextS1((En) d->s_bg1.size, (En) d->s_bg1.color, (En) d->s_bg1.scrBase, (En) d->s_bg1.charBase, (En) d->s_bg1.pltt);
    PrioS1(d->s_bg1.prio);
    MosS1(d->s_bg1.mosaic);
    switch (data_021b1c4c.subBg) {
    case 0:
    case 1:
    case 3:
        TextS2((En) d->s_bg2.size, (En) d->s_bg2.mode, (En) d->s_bg2.base1, (En) d->s_bg2.base2);
        break;
    case 2:
    case 4:
        AffineS2((En) d->s_bg2.size, (En) d->s_bg2.mode, (En) d->s_bg2.base1, (En) d->s_bg2.base2);
        break;
    case 5:
        switch (d->s_bg2.type) {
        case 1:
            PlttS2((En) d->s_bg2.size, (En) d->s_bg2.mode, (En) d->s_bg2.base1, (En) d->s_bg2.base2);
            break;
        case 2:
            BmpS2((En) d->s_bg2.size, (En) d->s_bg2.mode, (En) d->s_bg2.base1);
            break;
        case 3:
            DirectS2((En) d->s_bg2.size, (En) d->s_bg2.mode, (En) d->s_bg2.base1);
            break;
        }
        break;
    case 6:
        break;
    }
    PrioS2(d->s_bg2.prio);
    MosS2(d->s_bg2.mosaic);
    switch (data_021b1c4c.mainBg) {
    case 0:
        TextS3((En) d->s_bg3.size, (En) d->s_bg3.mode, (En) d->s_bg3.base1, (En) d->s_bg3.base2);
        break;
    case 1:
    case 2:
        AffineS3((En) d->s_bg3.size, (En) d->s_bg3.mode, (En) d->s_bg3.base1, (En) d->s_bg3.base2);
        break;
    case 3:
    case 4:
    case 5:
        switch (d->s_bg3.type) {
        case 1:
            PlttS3((En) d->s_bg3.size, (En) d->s_bg3.mode, (En) d->s_bg3.base1, (En) d->s_bg3.base2);
            break;
        case 2:
            BmpS3((En) d->s_bg3.size, (En) d->s_bg3.mode, (En) d->s_bg3.base1);
            break;
        case 3:
            DirectS3((En) d->s_bg3.size, (En) d->s_bg3.mode, (En) d->s_bg3.base1);
            break;
        }
        break;
    case 6:
        break;
    }
    PrioS3(d->s_bg3.prio);
    MosS3(d->s_bg3.mosaic);
    *(volatile u8 *) 0x0400004c = (u8) (d->m_mosaic.h | (d->m_mosaic.v << 4));
    if (d->m_master.c != 0 || d->m_master.d != 0) {
        func_02032c58(0, d->m_master.a, d->m_master.b, d->m_master.c, d->m_master.d);
    }
    if (d->m_bright.plane != 0) {
        func_0200b238(0x04000050, d->m_bright.plane, d->m_bright.value);
        data_021b1ae4.mainBright.plane = d->m_bright.plane;
        data_021b1ae4.mainBright.value = d->m_bright.value;
    }
    if (d->m_alpha.plane1 != 0 || d->m_alpha.plane2 != 0) {
        func_0200b260(0x04000050, d->m_alpha.plane1, d->m_alpha.plane2, d->m_alpha.ev1, d->m_alpha.ev2, d->m_alpha.ev3);
    }
    *(volatile u8 *) 0x0400104c = (u8) (d->s_mosaic.h | (d->s_mosaic.v << 4));
    if (d->s_master.c != 0 || d->s_master.d != 0) {
        func_02032c58(1, d->s_master.a, d->s_master.b, d->s_master.c, d->s_master.d);
    }
    if (d->s_bright.plane != 0) {
        func_0200b238(0x04001050, d->s_bright.plane, d->s_bright.value);
        data_021b1ae4.subBright.plane = d->s_bright.plane;
        data_021b1ae4.subBright.value = d->s_bright.value;
    }
    if (d->s_alpha.plane1 != 0 || d->s_alpha.plane2 != 0) {
        func_0200b260(0x04001050, d->s_alpha.plane1, d->s_alpha.plane2, d->s_alpha.ev1, d->s_alpha.ev2, d->s_alpha.ev3);
    }
    SetWnd0In(d->m_wnd0.plane, d->m_wnd0.effect);
    SetWnd0Pos(d->m_wnd0.x1, d->m_wnd0.y1, d->m_wnd0.x2, d->m_wnd0.y2);
    SetWndObj(d->m_objPlane, d->m_objEffect);
    SetWndOut(d->m_outPlane, d->m_outEffect);
    data_021b1d6c = *d;
}
}
