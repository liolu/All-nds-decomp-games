/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 GetNowUnitKazu(Nation *nation) {
    GameData *data;
    s32 i;
    s32 count;
    UnitStatus *status;
    s32 offset;
    UnitStatus *entry;

    count  = 0;
    data   = gGameData;
    i      = 0;
    status = data->units;
    offset = 0;
    do {
        if (status->used) {
            entry = (UnitStatus *) ((u8 *) data->units + offset);
            if (!entry->isLeader) {
                if (nation->nationNo == entry->nation) {
                    if ((entry->unavailable == 0) || ((entry->unavailable != 0) && ((u32) (entry->placeState - 2) <= 1U))) {
                        count += 1;
                    }
                }
            }
        }
        i += 1;
        status++;
        offset += 0x34;
    } while (i < 0x58);
    return count;
}
