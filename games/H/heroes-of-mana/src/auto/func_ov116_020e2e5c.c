/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct Ent {
    u32 w;
    u16 h;
    u16 unk_6;
} Ent;

typedef struct Gm {
    s32 f0;
    s32 unk_4;
    s32 f8;
    u8 unk_0c[0x404];
    Ent rows[4][6];
    Ent icons[6];
    u8 unk_500[0xa0];
    u8 pal[0x340];
    u8 unk_8e0[0xc0];
    u16 fa0;
    u8 b9a2;
    u8 b9a3;
    u8 unk_9a4;
    u8 b9a5;
    u8 unk_9a6[2];
    u32 pa : 17;
    u32 b17 : 1;
    u32 pb : 2;
    u32 b20 : 1;
    u32 pc : 11;
} Gm;

typedef struct Pt {
    s16 x;
    s16 y;
    u16 c;
} Pt;

typedef struct Cfg {
    u8 unk_0[7];
    u8 b7;
    u8 unk_8[2];
    u16 ha;
} Cfg;

typedef struct Item {
    u32 t : 3;
    u32 r : 29;
    u32 w4;
} Item;

typedef struct Tbl {
    u32 unk_0[2];
    Item it[1];
} Tbl;

typedef struct Sys {
    u8 unk_0[0xc];
    Tbl *tbl;
} Sys;

void func_ov116_020e2830(void);
void func_ov116_020e2870(s32, s32, s32, s32);
s32 func_ov116_020e2bac(s32);
void func_ov116_020e2a80(s32, s32, s32, s32, s32, s32, s32, s32);
void MIi_CpuCopy16(const void *, void *, u32);
void func_ov116_020e288c(s32, s32, s32, s32, s32);
void func_ov116_020e5318(u32, s32, s32, s32, s32, s32, s32);
void func_ov116_020e2804(s32, s32);
void func_ov116_020e2d0c(s32);

extern Gm data_ov116_020e71a8;
extern Pt data_ov116_020e58ec[];
extern u8 data_ov116_020e7194[];
extern Sys *data_0203673c;
extern u16 data_ov116_020e63d0[];
extern Cfg data_ov116_020e7188;
extern u16 data_ov116_020e63e0[];
extern u32 data_ov116_020e6398[];
extern s32 data_ov116_020e63b4[];

static inline void GetPos(const Ent *oam, u32 *x, u32 *y) {
    *x = (oam->w & 0x01ff0000) >> 16;
    *y = oam->w & 0x000000ff;
}
static inline s32 GetEffect(const Ent *oam) {
    s32 effect;
    effect = oam->w & 0x00000300;
    if (effect == 0x100 || effect == 0x300) {
        return effect;
    }
    return effect | (oam->w & 0x30000000);
}
static inline s32 GetShape(const Ent *oam) {
    return oam->w & (0x0000c000 | 0xc0000000);
}
static inline s32 GetCharName(const Ent *oam) {
    return oam->h & 0x03ff;
}

void func_ov116_020e2e5c(void) {
    s32 i;
    s32 k;
    s32 c;
    s32 v;
    Ent *e;
    u32 px;
    u32 py;

    data_ov116_020e71a8.f0 = 1;
    data_ov116_020e71a8.f8 = 1;
    func_ov116_020e2830();
    func_ov116_020e2870(0x80, 0x10, 0x37, 0);
    func_ov116_020e2870(0xe4, 0x10, func_ov116_020e2bac(2) + 5, 0);
    func_ov116_020e2870(0x9c, 0x14, func_ov116_020e2bac(0) + 1, 0);
    func_ov116_020e2870(0xb4, 0x14, func_ov116_020e2bac(1) + 3, 0);
    func_ov116_020e2870(0x85, 0x38, 7, 1);
    func_ov116_020e2870(0x85, 0x68, 9, 1);
    for (i = 0, e = data_ov116_020e71a8.icons; i < 6; i++, e++) {
        GetPos(e, &px, &py);
        func_ov116_020e2a80(px, py, 0xf, GetCharName(e), GetEffect(e), GetShape(e), 1, 0);
    }
    for (k = 0; k < 4; k++) {
        if (func_ov116_020e2bac(k + 6) != 0) {
            c = 0xd;
        } else {
            c = 0xf;
        }
        for (i = 0; i < 6; i++) {
            e = &data_ov116_020e71a8.rows[k][i];
            GetPos(e, &px, &py);
            func_ov116_020e2a80(px, py, c, GetCharName(e), GetEffect(e), GetShape(e), 1, 0);
        }
        switch (data_0203673c->tbl->it[data_ov116_020e7194[k + 8]].t) {
            case 1:
                v = 0x40;
                break;
            case 2:
                v = 0x42;
                break;
            case 3:
                v = 0x44;
                break;
            default:
                v = 0xd;
                break;
        }
        func_ov116_020e2870(data_ov116_020e58ec[k + 5].x, data_ov116_020e58ec[k + 5].y, v + func_ov116_020e2bac(k + 6), 1);
        func_ov116_020e2870(data_ov116_020e58ec[k + 9].x, data_ov116_020e58ec[k + 9].y,
                            data_ov116_020e58ec[k + 9].c + func_ov116_020e2bac(k + 6), 1);
    }
    if (data_ov116_020e71a8.fa0 < 0x15) {
        data_ov116_020e71a8.fa0++;
    } else if (data_ov116_020e71a8.b9a2 < 8) {
        if (data_ov116_020e71a8.b9a3 == 0) {
            data_ov116_020e71a8.b9a3 = data_ov116_020e63d0[data_ov116_020e71a8.b9a2];
            MIi_CpuCopy16(data_ov116_020e71a8.pal + (data_ov116_020e6398[data_ov116_020e7188.b7] +
                                                     data_ov116_020e63e0[data_ov116_020e71a8.b9a2] * 0x20),
                          (void *) 0x5000300, 0x20);
            data_ov116_020e71a8.b9a2++;
        } else {
            data_ov116_020e71a8.b9a3--;
        }
    }
    func_ov116_020e288c(0x3c, 0x70, data_ov116_020e63b4[data_ov116_020e7188.b7], 1, data_ov116_020e71a8.fa0);
    func_ov116_020e5318(data_ov116_020e7188.ha, 0x44, 0xb0, 4, 1, 1, 0x19);
    func_ov116_020e2870(0x64, 0xb0, 0x23, 1);
    func_ov116_020e2804(0, 0x400);
    if (data_ov116_020e71a8.b17) {
        data_ov116_020e71a8.b17 = 0;
        func_ov116_020e2d0c(0);
    }
}
