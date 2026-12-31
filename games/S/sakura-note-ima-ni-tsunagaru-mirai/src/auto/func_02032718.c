/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    s32 prio;
    s32 mosaic;
    s32 type;
    s8 size;
    s8 mode;
    s8 scr;
    s8 chr;
} Aff;

typedef struct {
    s32 prio;
    s32 mosaic;
    s32 size;
    s32 mode;
    s32 scr;
    s32 chr;
    s32 ext;
} Txt;

typedef struct {
    u8 pad0[0xB0];
    Txt bg0;
    Txt bg1;
    Aff bg2;
    Aff bg3;
} Cfg;

typedef struct {
    u8 pad0[0xC];
    s32 bg3Mode;
    u8 pad10[0x20];
    s32 bg2Mode;
} Modes;

extern Modes data_021b1c4c;

typedef enum { EN0 } En;
typedef enum { SZ0 } Sz;
typedef enum { MD0 } Md;

static inline void SetText(volatile u16 *reg, En size, En mode, En scr, En chr, En ext) {
    *reg = (*reg & 0x43) | (size << 14) | (mode << 7) | (scr << 8) | (chr << 2) | (ext << 13);
}

static inline void SetPrio(volatile u16 *reg, s32 prio) {
    *reg = (*reg & ~3) | prio;
}

static inline void SetMosaic(volatile u16 *reg, s32 on) {
    if (on) {
        *reg |= 0x40;
    } else {
        *reg &= ~0x40;
    }
}

static inline void SetBg(volatile u16 *reg, En size, En mode, En scr, En chr) {
    *reg = (*reg & 0x43) | (size << 14) | (mode << 7) | (scr << 8) | (chr << 2);
}

static inline void SetAffine(volatile u16 *reg, En size, En area, En scr, En chr) {
    *reg = (*reg & 0x43) | (size << 14) | (scr << 8) | (chr << 2) | (area << 13);
}

static inline void SetPltt(volatile u16 *reg, En size, En area, En scr, En chr) {
    *reg = (*reg & 0x43) | (size << 14) | (chr << 2) | (scr << 8) | (area << 13);
}

static inline void SetBmp(volatile u16 *reg, En size, En area, En scr) {
    *reg = (*reg & 0x43) | (size << 14) | 0x80 | (scr << 8) | (area << 13);
}

static inline void SetDirect(volatile u16 *reg, En size, En area, En scr) {
    *reg = (*reg & 0x43) | (size << 14) | 0x84 | (scr << 8) | (area << 13);
}

void func_02032718(Cfg *c) {
    SetText((volatile u16 *) 0x04001008, c->bg0.size, c->bg0.mode, c->bg0.scr, c->bg0.chr, c->bg0.ext);
    SetPrio((volatile u16 *) 0x04001008, c->bg0.prio);
    SetMosaic((volatile u16 *) 0x04001008, c->bg0.mosaic);
    SetText((volatile u16 *) 0x0400100A, c->bg1.size, c->bg1.mode, c->bg1.scr, c->bg1.chr, c->bg1.ext);
    SetPrio((volatile u16 *) 0x0400100A, c->bg1.prio);
    SetMosaic((volatile u16 *) 0x0400100A, c->bg1.mosaic);
    switch (data_021b1c4c.bg2Mode) {
    case 0:
    case 1:
    case 3:
        SetBg((volatile u16 *) 0x0400100C, c->bg2.size, c->bg2.mode, c->bg2.scr, c->bg2.chr);
        break;
    case 2:
    case 4:
        SetAffine((volatile u16 *) 0x0400100C, c->bg2.size, c->bg2.mode, c->bg2.scr, c->bg2.chr);
        break;
    case 5:
        switch (c->bg2.type) {
        case 1:
            SetPltt((volatile u16 *) 0x0400100C, c->bg2.size, c->bg2.mode, c->bg2.scr, c->bg2.chr);
            break;
        case 2:
            SetBmp((volatile u16 *) 0x0400100C, c->bg2.size, c->bg2.mode, c->bg2.scr);
            break;
        case 3:
            SetDirect((volatile u16 *) 0x0400100C, c->bg2.size, c->bg2.mode, c->bg2.scr);
            break;
        }
        break;
    case 6:
        break;
    }
    SetPrio((volatile u16 *) 0x0400100C, c->bg2.prio);
    switch (data_021b1c4c.bg3Mode) {
    case 0:
        SetBg((volatile u16 *) 0x0400100E, c->bg3.size, c->bg3.mode, c->bg3.scr, c->bg3.chr);
        break;
    case 1:
    case 2:
        SetAffine((volatile u16 *) 0x0400100E, c->bg3.size, c->bg3.mode, c->bg3.scr, c->bg3.chr);
        break;
    case 3:
    case 4:
    case 5:
        switch (c->bg3.type) {
        case 1:
            SetPltt((volatile u16 *) 0x0400100E, c->bg3.size, c->bg3.mode, c->bg3.scr, c->bg3.chr);
            break;
        case 2:
            SetBmp((volatile u16 *) 0x0400100E, c->bg3.size, c->bg3.mode, c->bg3.scr);
            break;
        case 3:
            SetDirect((volatile u16 *) 0x0400100E, c->bg3.size, c->bg3.mode, c->bg3.scr);
            break;
        }
        break;
    case 6:
        break;
    }
    SetPrio((volatile u16 *) 0x0400100E, c->bg3.prio);
    SetMosaic((volatile u16 *) 0x0400100E, c->bg3.mosaic);
}
