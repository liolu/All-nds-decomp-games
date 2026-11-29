#include "m2c.h"

typedef struct {
    u32 w0;
    u16 h4;
    u16 h6;
} Ent;

typedef struct {
    u32 b0 : 1;
    u32 v : 15;
    u32 id : 16;
} Row;

typedef struct {
    Row rows[850];
    s32 sel;
    u8 pad4c[6];
    u8 first;
    u8 pad53[2];
    u8 cnt;
    u8 pad56[0xe];
    s32 cur;
} D1;

typedef struct {
    u8 pad[0x50];
    s16 sy;
} D2;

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

void func_ov112_020e3c24(s32, s32, s32, s32);
void func_ov112_020e40c8(s32, s32, s32, s32, s32, s32, s32, s32);
void func_ov112_020e4ff0(u32, s32, s32, s32, s32, s32, s32);
s32 func_ov112_020e7c14(s32);

extern D1 data_ov112_020ec9fc;
extern D2 data_ov112_020ed6fc;
extern Ent data_ov112_020ed614[6][6];
extern Sys *data_0203673c;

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

void func_ov112_020e5bc0(void) {
    s32 i;
    s32 j;
    s32 y;
    s32 c;
    u32 px;
    s32 py;
    Ent *e;

    for (i = 0; i < data_ov112_020ec9fc.cnt + 5; i++) {
        if (data_ov112_020ec9fc.rows[i + data_ov112_020ec9fc.first].id == 0) {
            continue;
        }
        if (data_ov112_020ec9fc.rows[i + data_ov112_020ec9fc.first].v == 0) {
            continue;
        }
        y = data_ov112_020ed6fc.sy + 0x28 + i * 0x18;
        if (data_ov112_020ec9fc.sel == data_ov112_020ec9fc.rows[i + data_ov112_020ec9fc.first].id) {
            c = 2;
        } else {
            c = 0xf;
        }
        if (data_ov112_020ec9fc.rows[i + data_ov112_020ec9fc.first].id == 0xffff) {
            func_ov112_020e3c24(0x80, y + 8,
                                (data_ov112_020ec9fc.sel == data_ov112_020ec9fc.rows[i + data_ov112_020ec9fc.first].id) + 0x7f,
                                1);
            continue;
        }
        if (data_ov112_020ec9fc.rows[i + data_ov112_020ec9fc.first].b0 != 0) {
            func_ov112_020e3c24(0x28, y + 0x11, 0x61, 1);
        }
        for (j = 0; j < 4; j++) {
            e = &data_ov112_020ed614[(data_ov112_020ec9fc.first + i) % 6][j];
            GetPos(e, &px, &py);
            func_ov112_020e40c8(px + 0x34, py + y + 2, c, GetCharName(e), GetEffect(e), GetShape(e), 1, 0);
        }
        switch (data_0203673c->tbl->it[data_ov112_020ec9fc.rows[i + data_ov112_020ec9fc.first].id].t) {
            case 1:
                if (data_ov112_020ec9fc.cur == i + data_ov112_020ec9fc.first) {
                    func_ov112_020e3c24(0x28, y + 8, 0x93, 1);
                    func_ov112_020e3c24(0x28, y + 8, 0x9e, 1);
                } else {
                    func_ov112_020e3c24(0x28, y + 8, 0x5e, 1);
                    func_ov112_020e3c24(0x28, y + 8, 0x9d, 1);
                }
                break;
            case 2:
                if (data_ov112_020ec9fc.cur == i + data_ov112_020ec9fc.first) {
                    func_ov112_020e3c24(0x28, y + 8, 0x94, 1);
                    func_ov112_020e3c24(0x28, y + 8, 0x9e, 1);
                } else {
                    func_ov112_020e3c24(0x28, y + 8, 0x5f, 1);
                    func_ov112_020e3c24(0x28, y + 8, 0x9d, 1);
                }
                break;
            case 3:
                if (data_ov112_020ec9fc.cur == i + data_ov112_020ec9fc.first) {
                    func_ov112_020e3c24(0x28, y + 8, 0x95, 1);
                    func_ov112_020e3c24(0x28, y + 8, 0x9e, 1);
                } else {
                    func_ov112_020e3c24(0x28, y + 8, 0x60, 1);
                    func_ov112_020e3c24(0x28, y + 8, 0x9d, 1);
                }
                break;
        }
        if (data_ov112_020ec9fc.sel == data_ov112_020ec9fc.rows[i + data_ov112_020ec9fc.first].id) {
            func_ov112_020e3c24(0xa4, y + 8, 0x71, 1);
            func_ov112_020e4ff0(data_ov112_020ec9fc.rows[i + data_ov112_020ec9fc.first].v, 0xac, y + 8, 2, 0, 1, 2);
        } else {
            func_ov112_020e3c24(0xa4, y + 8, 0x66, 1);
            func_ov112_020e4ff0(data_ov112_020ec9fc.rows[i + data_ov112_020ec9fc.first].v, 0xac, y + 8, 2, 0, 1, 0);
        }
        func_ov112_020e3c24(0xd0, y + 8, func_ov112_020e7c14(i + data_ov112_020ec9fc.first) + 0x37, 1);
        func_ov112_020e3c24(0x6c, y + 8,
                            (data_ov112_020ec9fc.sel == data_ov112_020ec9fc.rows[i + data_ov112_020ec9fc.first].id) + 0x33, 1);
    }
}
