/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct MapObjBits {
    u32 nation : 4;
    u32 countryUnitNo : 5;
    u32 dir : 3;
    u32 placed : 1;
    u32 unk_13 : 11;
    u32 unk_24 : 8;
} MapObjBits;

typedef struct MapObjPos {
    s8 x;
    s8 y;
    u8 hp;
    u8 unk_3;
    MapObjBits bits;
} MapObjPos;

typedef struct FlyShipInit {
    u32 dir : 3;
    u32 unk_3 : 8;
    u32 placed : 1;
    u32 unk_12 : 20;
    s32 x;
    s32 y;
    s32 z;
    s32 unk_10;
} FlyShipInit;

void *OS_AllocFromHeap(s32, s32, s32);
void MIi_CpuClear16(s32, void *, s32);
void SetUpOneMapObjByFirstPos(s32, Unit *, MapObjPos *, s32, s32, s32);
s32 SetUpOneFlyShip(s32, Unit *, FlyShipInit *, s32);
void *SetHikusenMdl(s32);
void *SetHikusenChainMdl(void);
void *SetHikusenAnchorMdl(s32);
s32 CheckHookUnderShip(Unit *);
s32 searchUnitNumberInKuni(s32);
s32 SetUpOneObjByFirstPos(s32, Unit *, MapObjPos *, s32);
void changeAnimationObj(Unit *, s32, s32);
void OS_FreeToHeap(s32, s32, void *);

void setOneAooByUD_ST(s32 unitNo, s32 statusNo) {
    UnitStatus *status;
    Unit *unit;
    MapObjPos *objPos;
    FlyShipInit ship;

    status = &gGameData->units[statusNo];
    unit   = &gUnits[unitNo];
    objPos = OS_AllocFromHeap(0, -1, 8);
    MIi_CpuClear16(0, objPos, 8);
    objPos->x           = status->x_s8;
    objPos->y           = status->y_s8;
    objPos->hp          = 0;
    objPos->unk_3       = 0;
    objPos->bits.nation = status->nation;
    objPos->bits.dir    = status->dir;
    objPos->bits.unk_24 = 0;
    objPos->bits.placed = 1;
    if (status->nation >= 4) {
        objPos->hp = status->hp;
        SetUpOneMapObjByFirstPos(unitNo, unit, objPos, objPos->bits.nation + 2, statusNo, status->attackIds);
    } else if (status->isLeader) {
        ship.dir    = status->dir;
        ship.unk_3  = 0;
        ship.z      = 0;
        ship.unk_10 = 0;
        ship.x      = (status->x_s8 << 14) - 0x4E000;
        ship.y      = (status->y_s8 << 14) - 0x4E000;
        ship.placed = objPos->bits.placed;
        if (!status->dead || status->staysWhenDead) {
            if (SetUpOneFlyShip(unitNo, unit, &ship, objPos->bits.nation) == 1) {
                unit->gfxBuffer   = SetHikusenMdl(unit->status->pictureNo);
                unit->chainModel  = SetHikusenChainMdl();
                unit->anchorModel = SetHikusenAnchorMdl(0);
                if (CheckHookUnderShip(unit) == 1 && unit->anchorState != 2) {
                    unit->anchorFrames = 0x5A;
                }
            }
        }
    } else {
        objPos->bits.countryUnitNo = searchUnitNumberInKuni(statusNo);
        if (objPos->bits.countryUnitNo < 0xFFF0) {
            if (SetUpOneObjByFirstPos(unitNo, unit, objPos, 1) == 1 && status->dead) {
                unit->dir &= 6;
                unit->action    = 7;
                unit->killerNo  = -1;
                unit->unk_3C    = 0;
                unit->turning   = 0;
                unit->animEnded = 1;
                changeAnimationObj(unit, 9, unit->dir);
                unit->animOnce = 1;
            }
        }
    }
    if (objPos != NULL) {
        OS_FreeToHeap(0, -1, objPos);
    }
}
