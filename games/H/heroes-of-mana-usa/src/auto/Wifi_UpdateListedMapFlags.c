#include "game_state.h"
#include "m2c.h"
#include "ov122_state.h"

typedef struct {
    u8 pad[0x10];
    u32 flags;
} SavedRecordView;

extern s32 Wifi_IsMapListed(s32);

void Wifi_UpdateListedMapFlags(void) {
    s32 mapId = 0x32;
    SavedRecordView *record;
    s32 offset = 0x3E8;
    for (; mapId <= 0x5C; mapId++, offset += 0x14) {
        record = (SavedRecordView *) (((u8 *) gGameData->save) + offset);
        if (record->flags >> 31) {
            if (Wifi_IsMapListed(mapId) == 0) {
                sWifiSession.flag = 1;
                record->flags &= ~0x80000000;
            }
        } else if (Wifi_IsMapListed(mapId) != 0) {
            sWifiSession.flag = 1;
            record->flags     = (record->flags & ~0x80000000) | 0x80000000;
        }
    }
}
