#include "m2c.h"

typedef struct {
    u32 w0;
    u32 w4;
    u32 w8;
    u32 wc;
    u8 pad[0xaa0];
    u32 q0 : 24;
    u32 fa : 1;
    u32 fb : 1;
    u32 pb : 1;
    u32 q27 : 5;
} D2T;

typedef struct {
    u32 w0;
    u16 h4;
    u16 h6;
} Ent;

typedef struct Pt {
    s16 x;
    s16 y;
    u16 c;
} Pt;

typedef struct Info {
    u8 pad[7];
    u8 b7;
    u8 pad8[2];
    u16 ha;
} Info;

typedef struct Slot {
    u8 pad[8];
    u8 ids[12];
} Slot;

typedef struct Item {
    u32 t : 3;
    u32 r : 29;
    u32 w4;
} Item;

typedef struct Tbl {
    u32 pad[2];
    Item it[1];
} Tbl;

typedef struct Sys {
    u8 pad[0xc];
    Tbl *tbl;
} Sys;

typedef struct Sel {
    s16 cur;
    u8 pad2[0x404];
    u8 b406;
    u8 b407;
} Sel;

typedef struct Tm {
    u8 pad[4];
    u16 h4;
} Tm;

void func_ov117_020e4fb8(void);
void func_ov117_020e4ff8(s32, s32, s32, s32);
void func_ov117_020e53bc(s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_ov117_020e5784(s32);
void func_02010294(const void *, void *, u32);
void func_ov117_020e5014(s32, s32, s32, s32, s32);
void func_ov117_020ecf70(u32, s32, s32, s32, s32, s32, s32);
void func_ov117_020e4f88(s32, s32);

extern D2T data_ov117_020f23c0;
extern Ent data_ov117_020f2c54[];
extern Ent data_ov117_020f2b54[4][8];
extern Pt data_ov117_020ee1b0[];
extern Sel data_ov117_020f12f0;
extern Slot *data_ov117_020f0ec4;
extern Sys *data_0203673c;
extern Tm data_ov117_020f16f0;
extern Info *data_ov117_020f0ec0;
extern u32 data_ov117_020efc00[];
extern u8 data_ov117_020f12f4[];
extern u16 data_ov117_020efbe0[];
extern u16 data_ov117_020efbf0[];
extern s32 data_ov117_020efc1c[];

static inline void GetPos(const Ent *oam, u32 *x, u32 *y) {
    *x = (oam->w0 & 0x01ff0000) >> 16;
    *y = oam->w0 & 0x000000ff;
}
static inline s32 GetEffect(const Ent *oam) {
    s32 effect;
    effect = oam->w0 & 0x00000300;
    if (effect == 0x100 || effect == 0x300) {
        return effect;
    }
    return effect | (oam->w0 & 0x30000000);
}
static inline s32 GetShape(const Ent *oam) {
    return oam->w0 & (0x0000c000 | 0xc0000000);
}
static inline s32 GetCharName(const Ent *oam) {
    return oam->h4 & 0x03ff;
}

void func_ov117_020e8180(void) {
    s32 i;
    s32 k;
    s32 c;
    s32 v;
    Ent *e;
    u32 px;
    u32 py;

    data_ov117_020f23c0.w4 = 1;
    data_ov117_020f23c0.wc = 1;
    *(volatile u32 *) 0x4001000 &= ~0xe000;
    func_ov117_020e4fb8();
    if (data_ov117_020f23c0.fa != 0) {
        func_ov117_020e4ff8(0xf0, 0x10, 9, 1);
    }
    func_ov117_020e4ff8(0x85, 0x38, 0x4f, 1);
    func_ov117_020e4ff8(0x85, 0x68, 0x51, 1);
    for (i = 0, e = data_ov117_020f2c54; i < 8; i++, e++) {
        GetPos(e, &px, &py);
        func_ov117_020e53bc(px, py, 0xf, GetCharName(e), GetEffect(e), GetShape(e), 1, 0);
    }
    for (k = 0; k < 4; k++) {
        if (func_ov117_020e5784(k + 0x22) != 0) {
            c = 9;
        } else {
            c = 0xf;
        }
        for (i = 0; i < 8; i++) {
            e = &data_ov117_020f2b54[k][i];
            GetPos(e, &px, &py);
            func_ov117_020e53bc(px, py, c, GetCharName(e), GetEffect(e), GetShape(e), 1, 0);
        }
        switch (data_0203673c->tbl->it[data_ov117_020f0ec4[data_ov117_020f12f0.cur].ids[k]].t) {
            case 1:
                v = 0xc4;
                break;
            case 2:
                v = 0xc6;
                break;
            case 3:
                v = 0xc8;
                break;
            default:
                v = 0xd;
                break;
        }
        func_ov117_020e4ff8(data_ov117_020ee1b0[k + 23].x, data_ov117_020ee1b0[k + 23].y, v + func_ov117_020e5784(k + 0x22),
                            1);
        func_ov117_020e4ff8(data_ov117_020ee1b0[k + 27].x, data_ov117_020ee1b0[k + 27].y,
                            data_ov117_020ee1b0[k + 27].c + func_ov117_020e5784(k + 0x22), 1);
    }
    if (data_ov117_020f16f0.h4 < 0x15) {
        if (data_ov117_020f16f0.h4 == 0) {
            func_02010294(data_ov117_020f12f4 + data_ov117_020efc00[data_ov117_020f0ec0[data_ov117_020f12f0.cur].b7],
                          (void *) 0x5000700, 0x20);
        }
        data_ov117_020f16f0.h4++;
    } else if (data_ov117_020f12f0.b406 < 8) {
        if (data_ov117_020f12f0.b407 != 0) {
            data_ov117_020f12f0.b407--;
        } else {
            data_ov117_020f12f0.b407 = data_ov117_020efbe0[data_ov117_020f12f0.b406];
            func_02010294(data_ov117_020f12f4 + (data_ov117_020efbf0[data_ov117_020f12f0.b406] * 0x20 +
                                                 data_ov117_020efc00[data_ov117_020f0ec0[data_ov117_020f12f0.cur].b7]),
                          (void *) 0x5000700, 0x20);
            data_ov117_020f12f0.b406++;
        }
    }
    func_ov117_020e5014(0x3c, 0x70, data_ov117_020efc1c[data_ov117_020f0ec0[data_ov117_020f12f0.cur].b7], 1,
                        data_ov117_020f16f0.h4);
    func_ov117_020ecf70(data_ov117_020f0ec0[data_ov117_020f12f0.cur].ha, 0x44, 0xb0, 4, 1, 1, 0x19);
    func_ov117_020e4ff8(0x64, 0xb0, 0x23, 1);
    func_ov117_020e4f88(0, 0x400);
    if (data_ov117_020f23c0.pb != 0) {
        data_ov117_020f23c0.pb = 0;
    }
}
