/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
EncyclopediaEntry *GetBlank_UNIT_INFO(void) {
    EncyclopediaEntry *entry = (EncyclopediaEntry *) (((s8 *) gGameData->save) + 0x2c8) + 0x400;
    int i;
    for (i = 0; i < 0xf0; i++, entry++) {
        if (!entry->unk_0_0) {
            return entry;
        }
    }
    return 0;
}
