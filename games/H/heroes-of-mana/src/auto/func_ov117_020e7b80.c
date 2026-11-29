#include "m2c.h"

typedef struct {
    u32 w0;
    u16 h4;
    u16 h6;
} Ent;

typedef struct {
    u16 b0 : 1;
    u16 b1 : 1;
    u16 b2 : 1;
    u16 b3 : 1;
    u16 b4 : 1;
    u16 k : 8;
    u16 r13 : 3;
} Row;

typedef struct {
    u8 pad[7];
    u8 b7;
    u8 pad8[4];
} Info;

typedef struct {
    Row rows[134];
    u8 p10c;
    u8 first;
    u8 pad10e[6];
    u32 c0 : 8;
    u32 more : 1;
    u32 c9 : 23;
} D1;

typedef struct {
    u8 pad[0xe];
    s16 sy;
} D2;

void func_ov117_020e5018(s32, s32, s32, s32);
void func_ov117_020e53dc(s32, s32, s32, s32, s32, s32, s32, s32);

extern D1 data_ov117_020f0fc4;
extern D2 data_ov117_020f10c4;
extern Info *data_ov117_020f0ee0;
extern Ent data_ov117_020f2874[12][8];

static inline void GetPos(const Ent *oam, u32 *x, s32 *y) {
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

void func_ov117_020e7b80(void) {
    u32 i;
    s32 j;
    s32 y;
    s32 c;
    u32 px;
    s32 py;
    Ent *e;

    for (i = 0; i < data_ov117_020f0fc4.more + 6; i++) {
        if (data_ov117_020f0fc4.rows[data_ov117_020f0fc4.first + i].b1 == 0) {
            continue;
        }
        y = data_ov117_020f10c4.sy + 0x30 + i * 0x18;
        if (data_ov117_020f0fc4.rows[data_ov117_020f0fc4.first + i].b0 != 0) {
            func_ov117_020e5018(0x28, y + 10, 10, 1);
        }
        if (data_ov117_020f0fc4.rows[data_ov117_020f0fc4.first + i].k != 1 &&
            data_ov117_020f0fc4.rows[data_ov117_020f0fc4.first + i].k != 0x65) {
            if (data_ov117_020f0fc4.rows[data_ov117_020f0fc4.first + i].b2 != 0) {
                func_ov117_020e5018(0x28, y + 2, data_ov117_020f0ee0[data_ov117_020f0fc4.first + i].b7 + 0x73, 1);
                c = 0xb;
            } else {
                func_ov117_020e5018(0x28, y + 2, data_ov117_020f0ee0[data_ov117_020f0fc4.first + i].b7 + 0x35, 1);
                c = 0xf;
            }
        } else if (data_ov117_020f0fc4.rows[data_ov117_020f0fc4.first + i].b2 != 0) {
            c = 0xb;
        } else {
            c = 0xf;
        }
        for (j = 0; j < 6; j++) {
            e = &data_ov117_020f2874[(s32) (data_ov117_020f0fc4.first + i) % 12][j];
            GetPos(e, &px, &py);
            func_ov117_020e53dc(px + 0x34, py + y - 4, c, GetCharName(e), GetEffect(e), GetShape(e), 1, 0);
        }
        func_ov117_020e5018(0x5c, y, data_ov117_020f0fc4.rows[data_ov117_020f0fc4.first + i].b2 + 0xb, 1);
        if (data_ov117_020f0fc4.rows[data_ov117_020f0fc4.first + i].k != 1 &&
            data_ov117_020f0fc4.rows[data_ov117_020f0fc4.first + i].k != 0x65) {
            func_ov117_020e5018(0xa8, y + 2, 0x3b, 1);
            func_ov117_020e5018(0xc0, y + 2, data_ov117_020f0fc4.rows[data_ov117_020f0fc4.first + i].b3 + 0x31, 1);
            func_ov117_020e5018(0xd8, y + 2, data_ov117_020f0fc4.rows[data_ov117_020f0fc4.first + i].b4 + 0x33, 1);
        }
    }
}
