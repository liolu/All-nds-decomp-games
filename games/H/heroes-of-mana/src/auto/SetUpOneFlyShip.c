/* compiler: 2.0/sp1p5 -profile -flag no-opt_propagation */
#include "m2c.h"

typedef struct {
    u32 f0 : 1;
    u32 p1 : 2;
    u32 f3 : 3;
    u32 p6 : 2;
    u32 f8 : 3;
    u32 p11 : 15;
    u32 f26 : 3;
    u32 p29 : 3;
} W0;
typedef struct {
    u32 p0 : 6;
    u32 f6 : 3;
    u32 p9 : 1;
    u32 f10 : 5;
    u32 f15 : 5;
    u32 p20 : 12;
} W1;
typedef struct {
    u32 p0 : 23;
    u32 side : 4;
    u32 p27 : 2;
    u32 f29 : 1;
    u32 p30 : 2;
} W2;
typedef struct {
    u32 f0 : 8;
    u32 p8 : 7;
    u32 f15 : 1;
    u32 p16 : 16;
} W3;
typedef struct {
    u16 b0 : 1;
    u16 b1 : 1;
    u16 rest : 14;
} H2C;

typedef struct {
    u32 p0 : 2;
    u32 f2 : 9;
    u32 p11 : 8;
    u32 f19 : 12;
    u32 p31 : 1;
} UW0;
typedef struct {
    UW0 w0;
    u8 pad4[0x20];
    s32 x24;
    u8 x28;
    u8 x29;
    u8 pad2a[10];
} Unit;

typedef struct {
    u32 p0 : 18;
    u32 f18 : 3;
    u32 p21 : 11;
} EW0;
typedef struct {
    u8 f : 3;
    u8 rest : 5;
} B7;
typedef struct {
    EW0 w0;
    u8 pad4[3];
    B7 b7;
    u8 pad8[24];
} Ent;
typedef struct {
    u8 pad[8];
    Ent ent[1];
} EntTab;

typedef struct {
    u32 p0 : 24;
    u32 f24 : 2;
    u32 p26 : 6;
} SW0;
typedef struct {
    SW0 w0;
    u8 pad4[0x2aa];
    u16 x2ae;
    u8 pad2b0[0x20];
} Side;

typedef struct {
    u8 pad0[4];
    EntTab *ents;
    u8 pad8[0x1c];
    Unit *units;
    Side *sides;
} G;

typedef struct {
    u32 p0 : 8;
    u32 f8 : 4;
    u32 p12 : 20;
} PW14;
typedef struct {
    u8 pad[0x14];
    PW14 w14;
    u8 pad18[0x240];
    u16 x258;
} P2;

typedef struct {
    u32 a : 2;
    u32 b : 30;
} TE;

typedef struct {
    u32 f0 : 3;
    u32 f3 : 8;
    u32 f11 : 1;
    u32 rest : 20;
} DW0;
typedef struct {
    DW0 w0;
    s32 x4;
    s32 x8;
    s32 xc;
    s32 x10;
} Data;

typedef struct {
    W0 w0;
    W1 w1;
    W2 w2;
    W3 w3;
    u8 pad10[14];
    s16 x1e;
    u8 x20;
    u8 pad21[11];
    H2C h2c;
    u8 pad2e[10];
    u8 x38;
    u8 pad39[7];
    s32 x40;
    s32 x44;
    s32 x48;
    s32 x4c;
    u8 pad50[8];
    s32 x58;
    s32 x5c;
    s8 x60;
    s8 x61;
    s8 x62;
    s8 x63;
    s8 x64;
    s8 x65;
    s8 x66;
    s8 x67;
    u8 pad68[4];
    s32 x6c;
    s32 x70;
    u8 pad74[20];
    u16 x88;
    u16 x8a;
    u16 x8c;
    u16 x8e;
    u8 pad90[4];
    s32 x94;
    s16 x98;
    u8 pad9a[2];
    u16 x9c;
    u8 pad9e[22];
    s32 xb4;
    s32 xb8;
    u8 padbc[12];
    s16 xc8;
    s16 xca;
    u8 xcc[12];
    u16 xd8;
    u8 padda[14];
    Unit *unit;
    Ent *ent;
    u8 padf0[4];
    s16 xf4;
    s16 xf6;
    u8 padf8[20];
    s32 x10c;
} Ship;

extern G *data_0203673c;
extern P2 *data_ov000_02051548;
extern TE data_ov003_020a7ce4[];

void MIi_CpuClear16(u16, void *, u32);
void ObjAZtoAreaAZ(s32 *, s32 *);
s32 SetNowDownId_a(s32, s32, s32);
s32 SetNowDownId_i2(s32, s32, Ship *);
s32 SetObjsY2forFly(Ship *);
s32 calcUnitSikai(Unit *);
void SetUnitIconByAreaMap(Ship *);
void SetObjActionToNONE(Ship *);
void SetConsiderFromData(Ship *, s32, s32, s32);
void ReadySetUpWaza(Ship *);
void changeOccasion(s32, void *, Ship *, s32, s32);
void SetOrderUnit(Ship *);

s32 SetUpOneFlyShip(u8 id, Ship *ship, Data *d, s32 side) {
    u32 cl4;
    s32 a;
    s32 b;
    s32 m1;
    s32 t;
    MIi_CpuClear16(0, ship, 0x110);
    ship->x94     = 0x1000;
    ship->w2.side = side;
    if (data_0203673c->sides[side].x2ae == 0xFFFF) {
        return 0;
    }
    ship->w0.f0                       = 1;
    ship->xd8                         = data_0203673c->sides[side].x2ae;
    data_0203673c->sides[side].w0.f24 = 0;
    ship->x20                         = 0x25;
    ship->h2c.b0                      = (side & 1) ? 1 : 0;
    ship->h2c.b1                      = (side == data_ov000_02051548->w14.f8) ? 1 : 0;
    ship->w0.f8                       = d->w0.f0;
    ship->x38                         = id;
    ship->w2.f29                      = 1;
    ship->w0.f3                       = 0;
    ship->x8c                         = (u32) (ship->x88 = 0x40) >> 1;
    cl4                               = 0x20;
    ship->x8a                         = cl4;
    ship->x8e                         = cl4;
    ship->x98                         = 0x8000 - (ship->w0.f8 << 13);
    ship->xf4                         = ship->w0.f8;
    ship->xf6                         = 0;
    ship->w1.f10                      = 31;
    ship->w1.f15                      = 31;
    ship->xc8                         = 0;
    ship->unit                        = &data_0203673c->units[data_0203673c->sides[side].x2ae];
    ship->ent                         = &data_0203673c->ents->ent[ship->unit->w0.f2];
    ship->x1e                         = ship->unit->w0.f19;
    t                                 = id;
    ship->unit->x29                   = t;
    ship->w1.f6                       = ship->ent->b7.f;
    ship->xca                         = ship->unit->w0.f2;
    ship->x9c                         = ship->ent->w0.f18 * 0x32;
    if (ship->x9c == 0) {
        ship->x9c = 0x19;
    }
    ship->w0.f26 = 1;
    m1           = -1;
    ship->xb8    = m1;
    ship->xb4    = m1;
    ship->x10c   = 0;
    ship->x70    = m1 + 0x10000;
    a = ship->x40 = d->x4;
    b = ship->x48 = d->x8;
    ObjAZtoAreaAZ(&a, &b);
    ship->x66 = a;
    ship->x60 = ship->x66;
    ship->x67 = b;
    ship->x61 = ship->x67;
    if (d->w0.f11) {
        t = ship->unit->x24;
    } else {
        t = SetNowDownId_a(a, b, -1);
    }
    ship->x6c   = t;
    ship->x70   = SetNowDownId_i2(a, b, ship);
    ship->x62   = a;
    ship->x63   = b;
    ship->x64   = a;
    ship->x65   = b;
    ship->x58   = ship->x40;
    ship->x5c   = ship->x48;
    ship->x44   = SetObjsY2forFly(ship);
    ship->w3.f0 = calcUnitSikai(ship->unit);
    SetUnitIconByAreaMap(ship);
    ship->w3.f15 = data_ov003_020a7ce4[*(u16 *) ((u8 *) data_ov000_02051548 + 0x258)].a;
    if (ship->w3.f15) {
        ship->x44 = data_ov003_020a7ce4[data_ov000_02051548->x258].b;
        ship->x4c = 0;
    } else {
        ship->x4c = data_ov003_020a7ce4[data_ov000_02051548->x258].b;
    }
    SetObjActionToNONE(ship);
    SetConsiderFromData(ship, d->w0.f3, d->xc, d->x10);
    ReadySetUpWaza(ship);
    changeOccasion(4, ship->xcc, ship, 0, 0);
    SetOrderUnit(ship);
    return 1;
}
