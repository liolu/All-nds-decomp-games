/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct {
    u8 kind;
    s8 target;
    s8 x;
    s8 y;
} OrderData;
extern void SetObjIdling(Unit *unit);
extern void changeAnimationObj(Unit *unit, s32 action, s32 direction);
extern void SetObjActionToNONE(Unit *unit);
extern s32 SetToGoThere(Unit *unit, s32 x, s32 y);
extern s32 isItOkTargetOne(Unit *unit, Unit *other, s32 attackNo);
extern void SetUseWaza(Unit *unit, s32 slot, s32 attackNo);
extern s32 GetBetterDireForAttack(Unit *unit, Unit *other, s32 attackNo);
extern s32 GetObj2ObjDire(Unit *unit, Unit *other);
extern void SetActionToATTACK(Unit *unit);

void changeOccasion(s32 kind, OrderData *order, Unit *unit, s32 target, s32 targetY) {
    s32 action;
    if (kind == 4) {
        switch (kind = order->kind) {
            case 0:
            case 5:
                SetObjIdling(unit);
                return;
            case 1:
                target  = order->x;
                targetY = order->y;
                break;
            case 6:
                target = order->target;
                break;
            case 2:
            case 3:
            case 7:
                target = order->target;
                break;
            case 4:
                return;
        }
    } else if (order->kind == kind) {
        switch (kind) {
            case 0:
            case 5:
                return;
            case 1:
                if (order->x == target && order->y == targetY) {
                    return;
                }
                break;
            case 6:
                if (order->target == target) {
                    if (order->x == gUnitTileX[target].tile && order->y == gUnitTileZ[target].tile) {
                        return;
                    }
                }
                break;
            case 2:
            case 3:
            case 7:
                if (order->target == target) {
                    return;
                }
                break;
            case 4:
                return;
        }
    }
    switch (kind) {
        case 0:
        case 5:
            order->kind = 0;
            action      = unit->action;
            if (action == 2) {
                return;
            }
            if (unit->unk_0_1) {
                return;
            }
            if (action == 0x10) {
                return;
            }
            if (action == 0xf) {
                return;
            }
            changeAnimationObj(unit, 0, unit->dir);
            SetObjActionToNONE(unit);
            break;
        case 2:
            if (gUnits[target].active == 0 || (gUnitStatusPtrs[target].status != 0 && gUnitStatusPtrs[target].status->dead)) {
                unit->orderType = 0;
                order->kind     = 0;
                return;
            }
            order->target = target;
            order->kind   = 2;
            action        = unit->action;
            if (action == 2) {
                return;
            }
            if (unit->unk_0_1) {
                return;
            }
            if (action == 0x10) {
                return;
            }
            if (action == 0xf) {
                return;
            }
            if (SetToGoThere(unit, gUnitTileX[target].tile, gUnitTileZ[target].tile) == 1) {
                if (unit->orderType == unit->considerType_u8 && unit->orderTarget == unit->considerTarget) {
                    unit->orderType = 0;
                }
                unit->considerType_u8 = 0;
            } else {
                unit->destX = gUnitTileX[target].tile;
                unit->destY = gUnitTileZ[target].tile;
            }
            break;
        case 1:
            order->x    = target;
            order->y    = targetY;
            order->kind = 1;
            action      = unit->action;
            if (action == 2) {
                return;
            }
            if (unit->unk_0_1) {
                return;
            }
            if (action == 0x10) {
                return;
            }
            if (action == 0xf) {
                return;
            }
            if (SetToGoThere(unit, order->x, order->y) == 1) {
                if (unit->orderType == unit->considerType_u8 && unit->orderX == unit->considerX_s8 &&
                    unit->orderY == unit->considerY) {
                    unit->orderType = 0;
                }
                unit->considerType_u8 = 0;
            } else {
                unit->destX = target;
                unit->destY = targetY;
            }
            break;
        case 6:
            if (gUnits[target].active == 0 || (gUnitStatusPtrs[target].status != 0 && gUnitStatusPtrs[target].status->dead)) {
                unit->orderType = 0;
                order->kind     = 0;
                return;
            }
            order->target = target;
            order->x      = gUnitTileX[target].tile;
            order->y      = gUnitTileZ[target].tile;
            order->kind   = 6;
            action        = unit->action;
            if (action == 2) {
                return;
            }
            if (unit->unk_0_1) {
                return;
            }
            if (action == 0x10) {
                return;
            }
            if (action == 0xf) {
                return;
            }
            if (SetToGoThere(unit, order->x, order->y) == 1) {
                if (unit->orderType == unit->considerType_u8 && unit->orderTarget == unit->considerTarget) {
                    unit->orderType = 0;
                }
                unit->considerType_u8 = 0;
            } else {
                unit->destX = gUnitTileX[target].tile;
                unit->destY = gUnitTileZ[target].tile;
            }
            break;
        case 3:
        case 7: {
            Unit *other = &gUnits[target];
            s32 direction;
            if (other->active == 0 || (gUnitStatusPtrs[target].status != 0 && gUnitStatusPtrs[target].status->dead)) {
                unit->orderType = 0;
                order->kind     = 0;
                return;
            }
            order->target = target;
            order->kind   = kind;
            if (other->active == 0) {
                if (unit->orderType == kind && unit->orderTarget == unit->considerTarget) {
                    unit->orderType = 0;
                }
                unit->considerType_u8 = 0;
                return;
            }
            if ((*(u32 *) (((u8 *) gGameData->conditions) + ((unit->status->bits_0 << 13) >> 24) * 4 + 8) << 21) >> 31) {
                return;
            }
            if (unit->attackParam == 0) {
                return;
            }
            action = unit->action;
            if (action == 2) {
                return;
            }
            if (unit->unk_0_1) {
                return;
            }
            if (action == 0x10) {
                return;
            }
            if (action == 0xf) {
                return;
            }
            if (isItOkTargetOne(unit, other, unit->attackId) == 0) {
                unit->considerType_u8 = 0;
                unit->orderType       = 0;
                return;
            }
            if (kind == 7) {
                SetUseWaza(unit, 1, unit->status->attackIds_arr[1]);
            }
            direction = GetBetterDireForAttack(unit, other, unit->attackId);
            if (direction == -1) {
                s32 facing = GetObj2ObjDire(unit, other);
                if (facing != -1 && facing != unit->dir) {
                    unit->action      = 1;
                    unit->targetDir   = facing;
                    unit->actionTimer = 8;
                    unit->unk_3C      = 0;
                    unit->targetNo    = target;
                }
                if (kind == 7) {
                    SetUseWaza(unit, 0, unit->status->attackIds_arr[0]);
                }
            } else if (direction == -1) {
                if (kind == 7) {
                    SetUseWaza(unit, 0, unit->status->attackIds_arr[0]);
                }
            } else {
                if (direction == unit->dir && unit->attackWait == 0) {
                    unit->targetNo = target;
                    SetActionToATTACK(unit);
                } else {
                    unit->action      = 1;
                    unit->targetDir   = direction;
                    unit->actionTimer = 8;
                    unit->unk_3C      = 2;
                    unit->targetNo    = target;
                    if (kind == 7) {
                        SetUseWaza(unit, 0, unit->status->attackIds_arr[0]);
                    }
                }
            }
            break;
        }
    }
}
