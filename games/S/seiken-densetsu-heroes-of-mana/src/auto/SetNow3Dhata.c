/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 GetDisPos(Unit *, s32 *, s32 *);
void AreaAZtoObjAZ(s32 *, s32 *);
s32 GetHighPlace(s32, s32);
void GetHata3Dto2DZahyou(s32 *, s32 *);
void PutHataIconFor3D(s32, s32);
void setHataPat3D(u32, s32, s32);

void SetNow3Dhata(s32 unitNo) {
    Unit *unit;
    s32 x, y, worldX, worldZ, screenX, screenY;
    BattleState *battle;

    unit = &gUnits[unitNo];
    if (unit->route != 0 && unit->routeLength != 0) {
        gBattle->routeUnit = unitNo;
        x                  = unit->destX;
        y                  = unit->destY;
    } else {
        gBattle->routeUnit = unitNo;
        if (GetDisPos(unit, &x, &y) == 0) {
            gBattle->routeUnit = -1;
            x                  = unit->cellX;
            y                  = unit->cellY;
        }
    }
    worldX = x;
    worldZ = y;
    AreaAZtoObjAZ(&worldX, &worldZ);
    gBattle->flagPosX        = worldX;
    gBattle->flagPosZ        = worldZ;
    battle                   = gBattle;
    battle->flagPosY         = (0x28 << *((s32 *) battle->terrainModel)) * GetHighPlace(x, y);
    gBattle->cursorType      = 1;
    gBattle->cursorTime      = 0;
    gBattle->cursorX_u16     = x;
    gBattle->cursorY_u16     = y;
    gBattle->cursorColor_u16 = 0x7c00;
    {
        ConditionParam *condition = &gGameData->conditions->entries[unit->status->condition];
        if (condition->cannotMove == 0 && condition->cannotAct == 0) {
            GetHata3Dto2DZahyou(&screenX, &screenY);
            PutHataIconFor3D(screenX, screenY);
            battle = gBattle;
            setHataPat3D(battle->selectedUnit, battle->flagPosX, battle->flagPosZ);
        }
    }
}
