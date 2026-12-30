/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
#include "system_state.h"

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
    u8 unk_3C[0xc];
    s32 unk_48;
    u8 scriptState[0xcc];
    Nation nations[4];
    SaveUnit units[88];
} SaveData;

typedef struct {
    u16 unk_0;
    u16 unk_2_0 : 14;
    u16 unk_2_14 : 2;
} SavedEvent;

void ReleaseSenarioScript(void);
void Kuni_InitAllNations(void);
void File_LoadUnitParamTables(s32);
void Units_RecalcEquipStats(UnitStatus *, s32);
void ReleaseRetryData(void);
void MIi_CpuClear16(u16, void *, u32);
void MIi_CpuCopy16(const void *, void *, u32);
void OS_FreeToHeap(s32, s32, void *);
void *OS_AllocFromHeap(s32, s32, u32);

void RestoreLoadGameData(SaveData *data) {
    /* DECL-BEGIN */
    s32 j;
    Nation *nation;
    s32 i;
    UnitStatus *status;
    s32 blockSize;
    SavedEvent *event;
    SetupEvent **eventLink;
    s32 eventNo;
    u8 *cursor;
    SaveUnit *saved;
    s32 k;
    /* DECL-END */

    ReleaseSenarioScript();
    Kuni_InitAllNations();
    gBattle->playTime         = data->playTime;
    gBattle->titleNameNo      = data->titleNameNo;
    gBattle->winCount         = data->winCount;
    gBattle->loseCount        = data->loseCount;
    gBattle->drawCount        = data->drawCount;
    gBattle->mapNo_u16        = data->mapNo;
    gBattle->myNation         = data->myNation;
    gSoundWork->bgm           = data->bgm;
    gBattle->unk_4_4          = data->bgm;
    gBattle->eventRunning     = data->eventRunning;
    gBattle->cameraUnit       = NULL;
    gBattle->cameraYaw_arr[0] = data->cameraYaw[0];
    gBattle->cameraYaw_arr[1] = data->cameraYaw[1];
    gBattle->cameraYaw_arr[2] = data->cameraYaw[2];
    MIi_CpuCopy16(data->cameraDest, gBattle->cameraDestX_arr, 0xc);
    gBattle->savedYaw_arr[0] = data->savedYaw[0];
    gBattle->savedYaw_arr[1] = data->savedYaw[1];
    gBattle->savedYaw_arr[2] = data->savedYaw[2];
    gBattle->savedCameraUnit = 0;
    gBattle->retryDataSize   = data->retryDataSize;
    data->unk_48             = 0;
    MIi_CpuCopy16(data->scriptState, &gBattle->messageNo, 0xcc);
    File_LoadUnitParamTables(gBattle->isAlternateDifficulty == 1);

    nation = data->nations;
    saved  = (SaveUnit *) ((u8 *) nation + ((data->nationCount * sizeof(Nation) + 3) & ~3));
    cursor = (u8 *) saved + ((data->unitCount * sizeof(SaveUnit) + 3) & ~3);
    for (i = 0; i < data->nationCount; i++) {
        MIi_CpuCopy16(nation, &gGameData->nations[i], sizeof(Nation));
        nation++;
    }

    status = gGameData->units;
    MIi_CpuClear16(0, status, data->unitCount * sizeof(UnitStatus));
    for (k = 0; k < data->unitCount; k++) {
        status->used            = saved->used;
        status->unitId          = saved->unitId;
        status->condition       = saved->condition;
        status->conditionTimer  = saved->conditionTimer;
        status->charNo          = saved->charNo;
        status->isLeader        = saved->isLeader;
        status->unavailable     = saved->unavailable;
        status->nation          = saved->nation;
        status->logicNo         = saved->logicNo;
        status->dir             = saved->dir;
        status->carriedResource = saved->carriedResource;
        status->placeState      = saved->placeState;
        status->spiritNo        = saved->spiritNo;
        status->selectDisabled  = saved->selectDisabled;
        status->extraLogic      = saved->extraLogic;
        status->damageImmunity  = saved->damageImmunity;
        status->unk_8_18        = saved->unk_8_18;
        status->unk_8_22        = saved->unk_8_22;
        status->pictureNo       = saved->pictureNo;
        status->staysWhenDead   = saved->staysWhenDead;
        status->dead            = saved->dead;
        for (j = 0; j < 3; j++) {
            status->items_arr[j] = saved->items[j];
        }
        status->unitObjNo     = saved->unitObjNo;
        status->hp            = saved->hp;
        status->unk_18_arr[0] = saved->unk_18[0];
        status->unk_18_arr[1] = saved->unk_18[1];
        status->unk_18_arr[2] = saved->unk_18[2];
        status->unk_18_arr[3] = saved->unk_18[3];
        MIi_CpuCopy16(saved->considerType, status->considerType_arr, 4);
        MIi_CpuCopy16(saved->orderType, status->orderType_arr, 4);
        status->levelMaskOrWait = saved->levelMaskOrWait;
        for (j = 0; j < 2; j++) {
            status->attackIds_arr[j] = saved->attackIds[j];
        }
        Units_RecalcEquipStats(status, 0);
        saved++;
        status++;
    }

    blockSize = (*(s32 *) cursor + 3) & ~3;
    if (gBattle->fogMapData != NULL) {
        OS_FreeToHeap(0, -1, gBattle->fogMapData);
        gBattle->fogMapData = NULL;
    }
    gBattle->fogMapData = OS_AllocFromHeap(0, -1, blockSize);
    MIi_CpuCopy16(cursor, gBattle->fogMapData, blockSize);
    cursor += blockSize;
    blockSize = (*(s32 *) cursor + 3) & ~3;
    if (gBattle->sightMaskData != NULL) {
        OS_FreeToHeap(0, -1, gBattle->sightMaskData);
        gBattle->sightMaskData = NULL;
    }
    gBattle->sightMaskData = OS_AllocFromHeap(0, -1, blockSize);
    MIi_CpuCopy16(cursor, gBattle->sightMaskData, blockSize);
    cursor += blockSize;

    event     = (SavedEvent *) cursor;
    eventLink = &gBattle->setupEvents;
    for (eventNo = 0; eventNo < data->eventCount; eventNo++) {
        *eventLink = OS_AllocFromHeap(0, -1, sizeof(SetupEvent));
        MIi_CpuClear16(0, *eventLink, sizeof(SetupEvent));
        (*eventLink)->unk_2_14 = event->unk_2_14;
        (*eventLink)->unk_0    = event->unk_0;
        (*eventLink)->unk_2_0  = event->unk_2_0;
        event++;
        (*eventLink)->next = NULL;
        eventLink          = &(*eventLink)->next;
    }
    cursor += (data->eventCount * 4 + 3) & ~3;
    MIi_CpuCopy16(cursor, gGameData->save, 0x113c);
    MIi_CpuCopy16(cursor + 0x113c, gGameData->result, 0x14);
    ReleaseRetryData();
    if (gBattle->retryDataSize != 0) {
        gBattle->retryData = OS_AllocFromHeap(0, -1, gBattle->retryDataSize);
        MIi_CpuClear16(0, gBattle->retryData, gBattle->retryDataSize);
        MIi_CpuCopy16(cursor + 0x1150, gBattle->retryData, gBattle->retryDataSize);
    }
    gBattle->unk_1C_10 = 1;
    gBattle->unk_14_20 = 1;
    gBattle->flag_D0_5 = 0;
}
