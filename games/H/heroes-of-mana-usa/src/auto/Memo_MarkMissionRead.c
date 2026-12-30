#include "game_state.h"
#include "m2c.h"
#include "ov117_state.h"
/* mission entry of the save data */
typedef struct {
    u32 act : 1;
    u32 flag : 1;
    u32 r0 : 30;
    u32 pad[3];
    u32 x0 : 22;
    u32 key : 8;
    u32 hi : 1;
    u32 top : 1;
} MissionSave;
extern MemoMissionMark sMemoMissionList[];
void Memo_MarkMissionRead(s32 idx) {
    s32 j;
    if (sMemoMissionList[idx].isValid) {
        sMemoMissionList[idx].isNew = 0;
    }
    for (j = 0; j < 0x80; j++) {
        MissionSave *e = &((MissionSave *) gGameData->save)[j];
        if (e->act && !e->hi && e->key == sMemoMissionList[idx].missionId) {
            e->flag = 0;
        }
    }
}
