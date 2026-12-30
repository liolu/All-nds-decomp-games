#include "game_state.h"
#include "m2c.h"
typedef struct UnitTypeEntry {
    u32 unk_0 : 1;
    u32 heroType : 9;
    u32 unk_0_10 : 22;
    u32 unk_4[7];
} UnitTypeEntry;
extern u16 sSallyParams;
s32 Sally_MapHeroType60To1(s32);
s32 Sally_IsElementUsedByOtherHero(s32 element) {
    s32 i;
    s32 offset;
    UnitStatus *status;
    for (i = 0, offset = 0; i < 0x58; i++, offset += 0x34) {
        GameData *gameData = gGameData;
        status             = (UnitStatus *) ((u8 *) gameData->units + offset);
        if (status->used) {
            UnitTypeEntry *type = (UnitTypeEntry *) (((u8 *) gameData->unitParams) + 8) + status->unitId;
            if (sSallyParams == status->nation) {
                if (Sally_MapHeroType60To1(type->heroType) < ((s32) gGameData->heroIdLimit)) {
                    if (element == status->spiritNo) {
                        return 1;
                    }
                }
            }
        }
    }
    return 0;
}
