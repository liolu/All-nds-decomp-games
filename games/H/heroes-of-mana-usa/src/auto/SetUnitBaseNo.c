/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct {
    u32 z : 1;
    u32 pictureNo : 9;
    u32 type : 4;
    u32 unk_0_14 : 4;
    u32 speed : 3;
    u32 collisionType : 3;
    u32 unk_0_24 : 8;
    u16 maxHp;
    u8 unk_6;
    u8 unk_7_0 : 3;
    u8 unk_7_3 : 5;
    u16 attackIds[2];
    u8 pad[20];
} UnitEntry;

void Units_RecalcEquipStats(void *, s32);
void ReadySetUpWaza(void *);
s32 SetNowDownId_a(s8, s8, s32);
s32 SetNowDownId_i2(s8, s8, void *);
s32 SetObjsY2(void *);
s32 SetObjsY2forFly(void *);
void ChangeObjPicture(void *, s32);

void SetUnitBaseNo(Unit *unit, s32 unitId) {
    s32 i;
    unit->param = (UnitParamView *) (((u8 *) gGameData->unitParams) + 8 + unitId * 32);
    if (unit->status != 0) {
        unit->status->unitId    = unitId;
        unit->status->pictureNo = ((UnitEntry *) (((u8 *) gGameData->unitParams) + unitId * 32 + 8))->pictureNo;
        unit->status->maxHp     = ((UnitEntry *) (((u8 *) gGameData->unitParams) + unitId * 32 + 8))->maxHp;
        if (unit->status->hp > unit->status->maxHp) {
            unit->status->hp = unit->status->maxHp;
        }
        if (((UnitEntry *) (((u8 *) gGameData->unitParams) + unitId * 32 + 8))->type != 5) {
            for (i = 0; i < 2; i++) {
                unit->status->attackIds_arr[i] =
                    ((UnitEntry *) (((u8 *) gGameData->unitParams) + unitId * 32 + 8))->attackIds[i];
            }
        }
        Units_RecalcEquipStats(unit->status, 0);
        ReadySetUpWaza(unit);
    }
    unit->shadowType = ((UnitEntry *) unit->param)->unk_7_0;
    unit->moveSpeed  = ((UnitEntry *) unit->param)->speed * 0x32;
    if (unit->moveSpeed == 0) {
        unit->moveSpeed = 0x19;
    }
    unit->collisionType = ((UnitEntry *) unit->param)->collisionType;
    if (unit->collisionType != 1) {
        unit->levelMask     = SetNowDownId_a(unit->cellX, unit->cellY, -1);
        unit->cellLevelMask = SetNowDownId_i2(unit->cellX, unit->cellY, unit);
    }
    if (unit->collisionType == 1 || unit->collisionType == 5) {
        unit->posY = SetObjsY2forFly(unit);
    } else {
        unit->posY = SetObjsY2(unit);
    }
    ChangeObjPicture(unit, unitId);
}
