/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u8 unk_0[0x200];
    u16 id;
    u16 a : 2;
    u16 b : 1;
    u16 c : 1;
    u16 rest : 12;
} Slot;

typedef struct {
    u32 b0 : 1;
    u32 b1 : 15;
    u32 hi : 16;
} Ent1;

typedef struct {
    u32 b0 : 1;
    u32 b1 : 7;
    u32 b8 : 8;
    u32 hi : 16;
} Ent3;

typedef struct {
    u16 lo : 9;
    u16 hi : 7;
} Cell;

typedef struct {
    u32 lo : 8;
    u32 mid : 8;
    u32 rest : 16;
    u8 unk_4[4];
    u8 b8[8];
    Cell cells[256];
    u8 unk_210[0x2d0 - 0x210];
} Map;

typedef struct {
    u32 used : 1;
    u32 unk_1 : 1;
    u32 idx : 9;
    u32 rest : 21;
    u32 p0 : 6;
    u32 kind : 2;
    u32 p8 : 24;
    u8 unk_8[0x34 - 8];
} Obj;

typedef struct {
    u8 unk_0[8];
    u32 p0 : 1;
    u32 v : 9;
    u32 rest : 22;
    u8 unk_c[0x20 - 0xc];
} Kind;

typedef struct {
    u8 unk_0[4];
    Kind *kinds;
    u8 unk_8[0x20 - 8];
    s32 f20;
    Obj *objs;
    Map *maps;
} Game;

typedef struct {
    u8 b[0x102];
    u8 unk_102[2];
    u32 f104;
} Row;

typedef struct {
    Row *rows;
    u16 idx;
    u8 f6;
    u8 f7;
    u8 unk_8[0x488 - 8];
    u16 f488;
    u8 f48a;
    u8 f48b;
    u8 f48c;
    u8 unk_48d[3];
    u32 m0 : 1;
    u32 m1 : 1;
    u32 m2 : 1;
    u32 m3 : 8;
    u32 m11 : 15;
    u32 m26 : 2;
    u32 m28 : 1;
    u32 m29 : 1;
    u32 m30 : 1;
    u32 m31 : 1;
    u32 n0 : 15;
    u32 n15 : 1;
    u32 n16 : 1;
    u32 n17 : 15;
} Ctx;

typedef struct {
    Ent1 a[0x102];
    Ent1 b[0x102];
    Ent3 c[0x102];
    u8 unk_c18[0xd38 - 0xc18];
    u8 x[6];
} Tbl;

typedef struct {
    u8 unk_0[0x1ec];
    u16 f11ec;
    u8 f11ee;
    u8 f11ef;
    u8 f11f0;
    u8 f11f1;
    u8 f11f2;
    u8 f11f3;
    u8 f11f4;
    u8 unk_11f5[3];
    s32 f11f8;
    s32 f11fc;
    s32 f1200;
} Ctx3;

extern Ctx data_ov112_020e7660;
extern Tbl data_ov112_020e7afc;
extern Ctx3 data_ov112_020e8660;
extern Slot data_ov112_020e8864[1];
extern Game *data_02038538;

s32 Sally_FindNationUnitForListSlot(s32 i);
s32 Sally_MapHeroType60To1(s32 v);

static inline u32 IsUnitUsed(s32 id) {
    return data_02038538->objs[id].used;
}

static inline u32 GetUnitLevel(s32 id) {
    return data_02038538->kinds[data_02038538->objs[id].idx].v;
}

void Sally_InitUnitAndItemLists(void) {
    s32 cnt;
    s32 i;
    s32 id;
    Slot *s;
    Obj *o;
    Ent1 *p1;
    Ent1 *p2;
    Ent3 *p3;

    for (i = 0; i < 11; i++) {
        data_ov112_020e8864[i].id = 0xffff;
        data_ov112_020e8864[i].a  = 0;
        data_ov112_020e8864[i].b  = 0;
        data_ov112_020e8864[i].c  = 0;
    }
    s = data_ov112_020e8864;
    for (cnt = i = 0; i < 12; i++) {
        if (cnt >= 11) {
            break;
        }
        id = Sally_FindNationUnitForListSlot(i);
        if (id == 0xffff) {
            continue;
        }
        if (!IsUnitUsed(id)) {
            continue;
        }
        o = &data_02038538->objs[id];
        if (Sally_MapHeroType60To1(GetUnitLevel(id)) >= data_02038538->f20) {
            continue;
        }
        s->id = id;
        if (data_ov112_020e7660.f6 == 0) {
            switch (o->kind) {
                case 0:
                    break;
                case 1:
                    s->a = 3;
                    break;
                case 2:
                    s->a = 2;
                    break;
            }
        }
        s++;
        cnt++;
    }
    data_ov112_020e7660.f48a  = cnt;
    data_ov112_020e7660.f488  = 0xffff;
    data_ov112_020e7660.m0    = 0;
    data_ov112_020e7660.m1    = 1;
    data_ov112_020e7660.m2    = 1;
    data_ov112_020e7660.m3    = 1;
    data_ov112_020e7660.m26   = 0;
    data_ov112_020e7660.m29   = 0;
    data_ov112_020e7660.m30   = 0;
    data_ov112_020e7660.f48b  = 11;
    data_ov112_020e7660.f48c  = 11;
    data_ov112_020e7660.n0    = 0;
    data_ov112_020e7660.n15   = 0;
    data_ov112_020e7660.n16   = 0;
    data_ov112_020e8660.f11f3 = 0x78;
    data_ov112_020e8660.f11f4 = 0x78;
    data_ov112_020e8660.f11f8 = 0x78;
    data_ov112_020e8660.f1200 = 0x78;
    data_ov112_020e8660.f11fc = 0x78;
    p1                        = data_ov112_020e7afc.a;
    p2                        = data_ov112_020e7afc.b;
    p3                        = data_ov112_020e7afc.c;
    for (i = 0; i < 0x102; i++) {
        p1->b0 = 0;
        p1->hi = 0;
        p1->b1 = 0;
        p1++;
        p2->b0 = 0;
        p2->hi = 0;
        p2->b1 = 0;
        p2++;
        p3->b0 = 0;
        p3->hi = 0;
        p3->b8 = 0;
        p3++;
    }
    data_ov112_020e8660.f11ee = 0;
    data_ov112_020e8660.f11ef = 0;
    data_ov112_020e8660.f11ec = 0;
    data_ov112_020e8660.f11f1 = 0;
    for (i = 0; i < 6; i++) {
        data_ov112_020e7afc.x[i] = 0;
    }
    for (i = 0; i < 3; i++) {
        data_ov112_020e7afc.x[i]     = 0;
        data_ov112_020e7afc.x[3 + i] = 0;
    }
    for (i = 0; i < 256; i++) {
        data_ov112_020e7afc.b[i].hi = data_02038538->maps[data_ov112_020e7660.idx].cells[i].lo;
        data_ov112_020e7afc.b[i].b1 = data_02038538->maps[data_ov112_020e7660.idx].cells[i].hi;
        if (i >= data_02038538->maps[data_ov112_020e7660.idx].mid) {
            data_ov112_020e7afc.b[i].b0 = 1;
        }
    }
    for (; i < 0x102; i++) {
        data_ov112_020e7afc.b[i].hi = 0;
        data_ov112_020e7afc.b[i].b1 = 0;
    }
    for (i = 0; i < data_02038538->f20 + 1; i++) {
        data_ov112_020e7660.rows[i].f104 = (u8) data_02038538->maps[data_ov112_020e7660.idx].lo;
        for (cnt = 0; cnt < 0x102; cnt++) {
            if (cnt >= data_02038538->maps[data_ov112_020e7660.idx].lo) {
                data_ov112_020e7660.rows[i].b[cnt] = 1;
            } else {
                data_ov112_020e7660.rows[i].b[cnt] = 0;
            }
        }
    }
    data_ov112_020e7660.f7 = 0;
    for (i = 0; i < 8; i++) {
        if (data_02038538->maps[data_ov112_020e7660.idx].b8[i] != 8) {
            data_ov112_020e7660.f7 = 1;
        }
    }
    if (data_ov112_020e7660.f6) {
        *(volatile u32 *) 0x4000010 = 0x1fe0004;
    } else {
        *(volatile u32 *) 0x4000010 = 0x1fe0000;
    }
}
