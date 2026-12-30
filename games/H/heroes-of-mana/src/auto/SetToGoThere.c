/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 GetRnd(void);
s32 GetUnitNoFromConsider(Unit *, void *);
void SetObjActionToNONE(Unit *);
void SetObjIdling(Unit *);
void SetShipAnchor(Unit *);
void changeAnimationObj(Unit *, s32, u32);
s32 checkHookStatus(s32);
s32 objSetDistance(Unit *, s32, s32);
s32 searchSamePosObj(Unit *, s32, s32);
s32 setBlankPos(Unit *, s32 *, s32 *, s32, s32);

s32 SetToGoThere(Unit *o, s32 x, s32 y) {
    s32 idx;
    s32 d;
    s32 px;
    s32 py;
    if (x == o->cellX && y == o->cellY) {
        changeAnimationObj(o, 0, o->dir);
        SetObjActionToNONE(o);
        return 1;
    }
    d = o->cellX - x;
    if (d < 0) {
        d = -d;
    }
    if (d < 3) {
        d = o->cellY - y;
        if (d < 0) {
            d = -d;
        }
        if (d < 3) {
            idx = searchSamePosObj(o, x, y);
            if (idx != -1) {
                if (o->isShip == 0 && gUnits[idx].nation == 4) {
                    if (checkHookStatus(idx) == -1) {
                        idx = -1;
                    }
                }
                if (o->considerType_u8 == 1 || idx != GetUnitNoFromConsider(o, &o->considerType_u8)) {
                    if (o->param == 0 || o->param->type != 7 || gUnits[idx].nation < 4) {
                        px = x;
                        py = y;
                        if (o->isShip != 0 && gUnits[idx].nation == 4) {
                            o->anchorFrames = 0;
                            o->hookX        = x;
                            o->hookY        = y;
                            SetShipAnchor(o);
                            return 1;
                        }
                        if (setBlankPos(o, &px, &py, x, y) == 0) {
                            o->action      = 5;
                            o->actionTimer = (GetRnd() & 0x1f) + 0x3c;
                            o->unk_3C      = 0;
                            o->routeLength = 0;
                            return 0;
                        }
                        x = px;
                        y = py;
                    }
                }
            }
        }
    }
    if ((GetRnd() & 2) == 0) {
        gBattle->skipObjBitMap = 0;
    } else {
        gBattle->skipObjBitMap = 1;
    }
    if (objSetDistance(o, x, y) != 1) {
        SetObjIdling(o);
    }
    return 0;
}
