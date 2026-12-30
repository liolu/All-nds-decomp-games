/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct {
    u32 used : 1;
    u32 unitId : 9;
    u32 condition : 8;
    u32 charNo : 12;
    u32 isLeader : 1;
    u32 unavailable : 1;
    u32 nation : 4;
    u32 logicNo : 8;
    u32 dir : 3;
    u32 carriedResource : 3;
    u32 spiritNo : 4;
    u32 placeState : 2;
    u32 damageImmunity : 4;
    u32 unk_8_18 : 4;
    u32 pictureNo : 9;
    u32 unk_8_9 : 23;
    u8 items[3];
    s8 unitObjNo;
    u16 hp;
    u16 selectDisabled : 1;
    u16 extraLogic : 1;
    u16 unk_8_22 : 1;
    u16 staysWhenDead : 1;
    u16 dead : 1;
    u16 unk_12_5 : 11;
    u16 conditionTimer;
    s8 unk_18[4];
    u8 considerType[4];
    u8 orderType[4];
    u8 unk_22[2];
    s32 levelMaskOrWait;
    u16 attackIds[2];
} SaveUnit;

typedef struct {
    u32 playTime;
    u32 titleNameNo : 10;
    u32 nationCount : 4;
    u32 unitCount : 10;
    u32 eventCount : 8;
    u32 unk_8_0 : 7;
    u32 mapNo : 7;
    u32 myNation : 4;
    u32 bgm : 7;
    u32 cameraCharNo : 7;
    u32 eventRunning : 1;
    u32 isAlternateDifficulty : 1;
    u32 winCount : 12;
    u32 loseCount : 12;
    u32 unk_C_26 : 6;
    u32 drawCount : 12;
    u32 unk_10_12 : 20;
    u8 cameraDest[0xc];
    s32 cameraYaw[3];
    s32 savedYaw[3];
    s32 retryDataSize;
    u8 unk_3C[0x10];
    u8 scriptState[0xcc];
    Nation nations[4];
    SaveUnit units[88];
} SaveData;

typedef struct {
    u16 unk_0;
    u16 unk_2_0 : 14;
    u16 unk_2_14 : 2;
} SavedEvent;

extern u8 data_020378fc[];

void MIi_CpuClear16(u16, void *, u32);
void MIi_CpuCopy16(const void *, void *, u32);
void OS_FreeToHeap(s32, s32, void *);
void *OS_AllocFromHeap(s32, s32, u32);
void StoreNowGameData(void);
void AddDiscoveryItemToBag(void *);
void Local2Global_ObjPara(void);
s32 CountSetUpEventOccur(void);
void Save_ClearTransientFlags(void);

SaveData *GetSaveGameData(s32 *size) {
    u8 *resultCopy;
    s32 eventCount;
    SavedEvent *event;
    s32 fogSize;
    SaveData *data;
    Nation *nation;
    s32 i;
    s32 winCount;
    s32 loseCount;
    s32 j;
    s32 sightSize;
    s32 retrySize;
    SaveUnit *saved;
    u8 *cursor;
    s32 eventsSize;
    SetupEvent *setupEvent;
    s32 drawCount;
    UnitStatus *status;

    switch (gBattle->saveKind) {
        case 1:
            resultCopy = OS_AllocFromHeap(0, -1, 0x14);
            MIi_CpuCopy16(gGameData->result, resultCopy, 0x14);
            cursor = OS_AllocFromHeap(0, -1, 0x113C);
            MIi_CpuCopy16(gGameData->save, cursor, 0x113C);
            StoreNowGameData();
            MIi_CpuCopy16(cursor, gGameData->save, 0xA00);
            MIi_CpuCopy16(cursor + 0xA00, (u8 *) gGameData->save + 0xA00, 0xC8);
            MIi_CpuCopy16(cursor + 0xAC8, (u8 *) gGameData->save + 0xAC8, 0x1E0);
            MIi_CpuCopy16(cursor + 0xCA8, (u8 *) gGameData->save + 0xCA8, 0x24);
            MIi_CpuCopy16(cursor + 0xCCC, (u8 *) gGameData->save + 0xCCC, 0x3C0);
            if (cursor != NULL) {
                OS_FreeToHeap(0, -1, cursor);
            }
            AddDiscoveryItemToBag(resultCopy);
            if (resultCopy != NULL) {
                OS_FreeToHeap(0, -1, resultCopy);
            }
            break;
        case 2:
            winCount  = gBattle->winCount;
            loseCount = gBattle->loseCount;
            drawCount = gBattle->drawCount;
            StoreNowGameData();
            gBattle->winCount  = winCount;
            gBattle->loseCount = loseCount;
            gBattle->drawCount = drawCount;
            break;
        case 3:
            break;
        default:
            Local2Global_ObjPara();
            break;
    }
    if (gBattle->retryData != NULL) {
        retrySize = gBattle->retryDataSize;
    } else {
        retrySize = 0;
    }
    eventCount = CountSetUpEventOccur();
    fogSize    = (*gBattle->fogMapData + 3) & ~3;
    sightSize  = (*gBattle->sightMaskData + 3) & ~3;
    eventsSize = (eventCount * 4 + 3) & ~3;
    *size      = retrySize + (eventsSize + (sightSize + (fogSize + 0x2CC8)));
    data       = OS_AllocFromHeap(0, -1, *size);
    MIi_CpuClear16(0, data, *size);
    data->playTime              = gBattle->playTime;
    data->titleNameNo           = gBattle->titleNameNo;
    data->nationCount           = 4;
    data->unitCount             = 0x58;
    data->eventCount            = eventCount;
    data->winCount              = gBattle->winCount;
    data->loseCount             = gBattle->loseCount;
    data->drawCount             = gBattle->drawCount;
    data->isAlternateDifficulty = gBattle->isAlternateDifficulty;
    data->mapNo                 = gBattle->mapNo_u16;
    data->myNation              = gBattle->myNation;
    data->bgm                   = gBattle->unk_4_4;
    data->eventRunning          = gBattle->eventRunning;
    if (gBattle->cameraUnit == NULL) {
        data->cameraCharNo = 0;
    } else {
        data->cameraCharNo = gBattle->cameraUnit->charNo;
    }
    data->cameraYaw[0] = gBattle->cameraYaw_arr[0];
    data->cameraYaw[1] = gBattle->cameraYaw_arr[1];
    data->cameraYaw[2] = gBattle->cameraYaw_arr[2];
    MIi_CpuCopy16(gBattle->cameraDestX_arr, data->cameraDest, 0xC);
    data->savedYaw[0]   = gBattle->savedYaw_arr[0];
    data->savedYaw[1]   = gBattle->savedYaw_arr[1];
    data->savedYaw[2]   = gBattle->savedYaw_arr[2];
    data->retryDataSize = retrySize;
    MIi_CpuCopy16(data_020378fc, data->unk_3C, 0x10);
    MIi_CpuCopy16(&gBattle->messageNo, data->scriptState, 0xCC);
    saved  = data->units;
    nation = data->nations;
    cursor = (u8 *) (saved + 0x58);
    Save_ClearTransientFlags();
    for (i = 0; i < 4; i++) {
        MIi_CpuCopy16(&gGameData->nations[i], nation, sizeof(Nation));
        nation++;
    }
    status = gGameData->units;
    for (i = 0; i < 0x58; i++) {
        saved->used            = status->used;
        saved->unitId          = status->unitId;
        saved->condition       = status->condition;
        saved->conditionTimer  = status->conditionTimer;
        saved->charNo          = status->charNo;
        saved->isLeader        = status->isLeader;
        saved->unavailable     = status->unavailable;
        saved->nation          = status->nation;
        saved->logicNo         = status->logicNo;
        saved->dir             = status->dir;
        saved->carriedResource = status->carriedResource;
        saved->placeState      = status->placeState;
        saved->spiritNo        = status->spiritNo;
        saved->selectDisabled  = status->selectDisabled;
        saved->extraLogic      = status->extraLogic;
        saved->damageImmunity  = status->damageImmunity;
        saved->unk_8_18        = status->unk_8_18;
        saved->unk_8_22        = status->unk_8_22;
        saved->pictureNo       = status->pictureNo;
        saved->staysWhenDead   = status->staysWhenDead;
        saved->dead            = status->dead;
        for (j = 0; j < 3; j++) {
            saved->items[j] = status->items_arr[j];
        }
        saved->unitObjNo = status->unitObjNo;
        saved->hp        = status->hp;
        saved->unk_18[0] = status->unk_18_arr[0];
        saved->unk_18[1] = status->unk_18_arr[1];
        saved->unk_18[2] = status->unk_18_arr[2];
        saved->unk_18[3] = status->unk_18_arr[3];
        MIi_CpuCopy16(status->considerType_arr, saved->considerType, 4);
        MIi_CpuCopy16(status->orderType_arr, saved->orderType, 4);
        saved->levelMaskOrWait = status->levelMaskOrWait;
        for (j = 0; j < 2; j++) {
            saved->attackIds[j] = status->attackIds_arr[j];
        }
        saved++;
        status++;
    }
    MIi_CpuCopy16(gBattle->fogMapData, cursor, fogSize);
    cursor += fogSize;
    MIi_CpuCopy16(gBattle->sightMaskData, cursor, sightSize);
    cursor += sightSize;
    event = (SavedEvent *) cursor;
    for (setupEvent = gBattle->setupEvents; setupEvent != NULL; setupEvent = setupEvent->next) {
        event->unk_2_14 = setupEvent->unk_2_14;
        event->unk_0    = setupEvent->unk_0;
        event->unk_2_0  = setupEvent->unk_2_0;
        event++;
    }
    cursor += eventsSize;
    MIi_CpuCopy16(gGameData->save, cursor, 0x113C);
    MIi_CpuCopy16(gGameData->result, cursor + 0x113C, 0x14);
    if (retrySize != 0) {
        MIi_CpuCopy16(gBattle->retryData, cursor + 0x1150, retrySize);
    }
    return data;
}
