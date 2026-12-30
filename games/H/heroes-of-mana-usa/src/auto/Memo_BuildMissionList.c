/* compiler: 2.0/sp1p5 */
#include "game_state.h"
#include "m2c.h"
#include "ov117_state.h"

typedef struct MissionSave {
    u32 isValid : 1;
    u32 isNew : 1;
    u32 unk_0_2 : 30;
    u8 unk_4[12];
    u32 unk_10_0 : 22;
    u32 missionId : 8;
    u32 isHidden : 1;
    u32 unk_10_31 : 1;
} MissionSave;
extern MemoMissionMark sMemoMissionList[];
extern u8 sMemoMissionScroll[];
extern MemoListBarParams sMemoListBarParams;
typedef struct {
    u8 unk_0[0xf6];
    s16 barHeight;
    u8 unk_F8[4];
    s16 linesPerStep;
    s16 stepHeight;
} MissionBarView;
extern MissionBarView sMemoMissionBarParams;
extern MemoBuffers sMemoBuffers;

void Memo_ResetScrollState(void *);
void MIi_CpuCopy16(void *, void *, s32);
void Memo_ComputeMissionRanks(s32, s32);

void Memo_BuildMissionList(void) {
    s32 i;
    s32 count;
    MissionSave *record;
    MissionSave *record2;
    MissionSave *record3;
    u8 *nameCache;
    u8 *records;

    for (i = 0; i < 0x80; i++) {
        sMemoMissionList[i].isNew              = 0;
        sMemoMissionList[i].isValid            = 0;
        sMemoMissionList[i].selected           = 0;
        sMemoMissionList[i].descriptionPressed = 0;
        sMemoMissionList[i].rankPressed        = 0;
    }
    nameCache = (u8 *) sMemoMissionList;
    for (i = 0; i < 12; i++) {
        *(nameCache + 0x100) = 0xff;
        nameCache++;
    }
    Memo_ResetScrollState(sMemoMissionScroll);
    sMemoListBarParams.missionBarY         = 0x38;
    sMemoMissionBarParams.barHeight        = 0x60;
    sMemoListBarParams.missionVisibleLines = 6;
    sMemoMissionBarParams.linesPerStep     = 2;
    sMemoMissionBarParams.stepHeight       = -24;
    i                                      = 0;
    count                                  = i;
    for (; i < 0x32; i++) {
        record = &((MissionSave *) gGameData->save)[i];
        if (record->isValid != 0 && record->isHidden == 0) {
            records                           = sMemoBuffers.missionRecords;
            sMemoMissionList[count].isValid   = 1;
            sMemoMissionList[count].isNew     = record->isNew;
            sMemoMissionList[count].missionId = record->missionId;
            MIi_CpuCopy16(record, records + count * 0x14, 0x14);
            Memo_ComputeMissionRanks(count, record->missionId);
            count++;
        }
    }
    for (i = 0x64; i < 0x80; i++) {
        record2 = &((MissionSave *) gGameData->save)[i];
        if (record2->isValid != 0 && record2->isHidden == 0) {
            records                           = sMemoBuffers.missionRecords;
            sMemoMissionList[count].isValid   = 1;
            sMemoMissionList[count].isNew     = record2->isNew;
            sMemoMissionList[count].missionId = record2->missionId;
            MIi_CpuCopy16(record2, records + count * 0x14, 0x14);
            Memo_ComputeMissionRanks(count, record2->missionId);
            count++;
        }
    }
    for (i = 0x32; i < 0x64; i++) {
        record3 = &((MissionSave *) gGameData->save)[i];
        if (record3->isValid != 0 && record3->isHidden == 0) {
            records                           = sMemoBuffers.missionRecords;
            sMemoMissionList[count].isValid   = 1;
            sMemoMissionList[count].isNew     = record3->isNew;
            sMemoMissionList[count].missionId = record3->missionId;
            MIi_CpuCopy16(record3, records + count * 0x14, 0x14);
            Memo_ComputeMissionRanks(count, record3->missionId);
            count++;
        }
    }
    *((u8 *) &sMemoBuffers + 0x1f0)     = count;
    *(s16 *) ((u8 *) &sMemoBuffers + 8) = -1;
}
