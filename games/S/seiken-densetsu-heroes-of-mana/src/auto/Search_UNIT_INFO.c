/* compiler: 1.2/sp3 -profile */
#include "game_state.h"
#include "m2c.h"
EncyclopediaEntry *Search_UNIT_INFO(u32 id) {
    s32 i;
    EncyclopediaEntry *entry = (EncyclopediaEntry *) (((u8 *) gGameData->save) + 0x2c8) + 0x400;
    for (i = 0; i < 0xf0; i++, entry++) {
        if (entry->unk_0_0 && id == entry->idx) {
            return entry;
        }
    }
    return 0;
}
