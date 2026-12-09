/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    u32 pad0 : 11;
    u32 kind : 8;
    u32 pad19 : 13;
    u32 w4;
    u32 pad8 : 23;
    u32 busy : 1;
    u32 pad24 : 8;
} Unit;

typedef struct {
    u32 active : 1;
    u32 pad1 : 2;
    u32 side : 3;
    u32 pad6 : 26;
    u8 pad4[0x28];
    u16 pad2c0 : 1;
    u16 sel : 1;
    u16 pad2c2 : 14;
    u8 pad2e[0x38 - 0x2E];
    u8 id;
    u8 pad39[0xE8 - 0x39];
    Unit *unit;
    u8 padEC[0x110 - 0xEC];
} Obj;

typedef struct {
    u32 pad0 : 17;
    u32 fixed : 1;
    u32 pad18 : 14;
} KindInfo;

typedef struct {
    u8 pad0[8];
    KindInfo e[1];
} KindTbl;

typedef struct {
    u8 pad0[0x10];
    KindTbl *kinds;
} G1;

typedef struct {
    u32 pad0 : 28;
    u32 f28 : 1;
    u32 f29 : 1;
    u32 pad30 : 2;
} Flags;

typedef struct {
    u8 pad0[0x10];
    Flags fl;
} G2;

extern Obj data_ov003_020b0cf0[];
extern G2 *data_ov000_02051548;
extern G1 *data_0203673c;

void SetTrsObjCommand(s32, s32, s32, s32);
void setConsiderTypeByXZ(Obj *, s32, s32);
void MoveSetOneUnit(Obj *, s32, s32);

void objSetDistanceForOrderForSelObj(s32 x, s32 z) {
    s32 i;
    Obj *o;
    Unit *u;

    if (x < 0) {
        x = 0;
    }
    if (z < 0) {
        z = 0;
    }
    if (x >= 0x28) {
        x = 0x27;
    }
    if (z >= 0x28) {
        z = 0x27;
    }
    o = data_ov003_020b0cf0;
    for (i = 0; i < 0x42; i++, o++) {
        if (o->active && (u = o->unit) != NULL && !u->busy && o->side == 1 && o->sel &&
            !data_0203673c->kinds->e[u->kind].fixed) {
            if (data_ov000_02051548->fl.f29 && data_ov000_02051548->fl.f28) {
                SetTrsObjCommand(0, o->id, x, z);
                setConsiderTypeByXZ(o, x, z);
            } else {
                MoveSetOneUnit(o, x, z);
            }
        }
    }
}
