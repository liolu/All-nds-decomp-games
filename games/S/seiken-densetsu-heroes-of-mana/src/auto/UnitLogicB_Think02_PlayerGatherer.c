/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u32 pad0 : 16;
    u32 f : 3;
    u32 pad1 : 13;
} UW;
typedef struct {
    u8 pad[4];
    UW w;
} UD;
typedef struct {
    u8 pad[0x60];
    s8 x;
    s8 y;
    u8 pad2[0xe8 - 0x62];
    UD *unit;
} O;
typedef struct {
    u16 pad[8];
    u16 h10;
} UI;
typedef struct {
    UI *p;
    u8 pad[0x10c];
} UA;
typedef struct {
    s8 v;
    u8 pad[0x10f];
} SB;

extern UA data_ov003_020acc78[];
extern SB data_ov003_020acbf0[];
extern SB data_ov003_020acbf1[];

s32 ShipIsAtHook(O *);
void changeOcc(s32, O *, s32, s32);
s32 GetUnitNoFromOrder(O *);
s32 CheckObjIsResource(s32);
s32 IsItEnemy(O *, s32);
s32 GetNearDistance(O *, s32);
s32 GetEnemyInOneUnitSite(O *);
void changeOccWithKihon(s32, O *, s32, s32);

static inline s32 isShip(O *o) {
    return o->unit->w.f != 0;
}

static inline s32 samePos(O *o, s32 n) {
    s32 same = 0;
    if (o->x == data_ov003_020acbf0[n].v) {
        if (o->y == data_ov003_020acbf1[n].v) {
            same = 1;
        }
    }
    return same != 0;
}

void UnitLogicB_Think02_PlayerGatherer(O *o) {
    s32 n, e, r, same, t;

    if (isShip(o) == 1) {
        n = ShipIsAtHook(o);
        if (n == -1) {
            return;
        }
        changeOcc(2, o, n, 0);
        return;
    }
    n = GetUnitNoFromOrder(o);
    if (n != -1) {
        if (CheckObjIsResource(n) == 1) {
            if (data_ov003_020acc78[n].p->h10 == 0) {
                return;
            }
            changeOcc(2, o, n, 0);
            if (o->x == data_ov003_020acbf0[n].v && o->y == data_ov003_020acbf1[n].v) {
                changeOcc(3, o, n, 0);
            }
        } else {
            changeOcc(6, o, n, 0);
            if (samePos(o, n) == 1) {
                if (IsItEnemy(o, n) == 1) {
                    changeOcc(3, o, n, 0);
                }
            }
        }
    } else {
        if (GetNearDistance(o, 2) != 1) {
            return;
        }
        e = GetEnemyInOneUnitSite(o);
        if (CheckObjIsResource(e) != 1) {
            return;
        }
        if (data_ov003_020acc78[e].p->h10 == 0) {
            return;
        }
        changeOccWithKihon(2, o, e, 0);
        if (o->x == data_ov003_020acbf0[e].v && o->y == data_ov003_020acbf1[e].v) {
            changeOcc(3, o, e, 0);
        }
    }
}
