/* compiler: 2.0/sp1p5 */
#include "game_state.h"
#include "m2c.h"

typedef struct {
    u32 used : 1;
    u32 unk_0_1 : 31;
    u8 pad[0xc];
    u32 unk_10_0 : 22;
    u32 mapId : 8;
    u32 unk_10_30 : 2;
} SavedRecordView;

s32 Wifi_ComputeCategoryRank(s32, u32, SavedRecordView *);

s32 Wifi_GetRecordGradeTotal(s32 mapIndex) {
    s32 total;
    SavedRecordView *record;
    u32 mapId;

    total  = 0;
    record = (SavedRecordView *) (((u8 *) gGameData->save) + (mapIndex + 0x32) * 0x14);
    mapId  = record->mapId;
    if (mapId >= 0x32 && mapId <= 0x5c && record->used != 0) {
        total += Wifi_ComputeCategoryRank(0, mapId, record);
        total += Wifi_ComputeCategoryRank(1, record->mapId, record);
        total += Wifi_ComputeCategoryRank(2, record->mapId, record);
        total += Wifi_ComputeCategoryRank(3, record->mapId, record);
        total += Wifi_ComputeCategoryRank(4, record->mapId, record);
        total += Wifi_ComputeCategoryRank(5, record->mapId, record);
        total += Wifi_ComputeCategoryRank(6, record->mapId, record);
        total += Wifi_ComputeCategoryRank(7, record->mapId, record);
    }
    return total;
}
