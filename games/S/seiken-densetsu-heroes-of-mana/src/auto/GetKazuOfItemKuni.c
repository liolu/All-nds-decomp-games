/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 GetKazuOfItemKuni(s32 itemId, s32 nationNo) {
    s32 count = 0;
    ItemSlot *slot;
    s32 i = 0;
    s32 j;
    GameData *gameData = gGameData;
    UnitStatus *status;
    slot = (ItemSlot *) (((u8 *) gameData->nations) + nationNo * 0x2D0 + 0x10);
    do {
        if (slot->itemId != 0 && slot->itemId == itemId) {
            count = slot->quantity;
            break;
        }
        i++;
        slot++;
    } while (i < 0x100);
    status = gameData->units;
    for (i = 0; i < 0x58; i++, status++) {
        if (status->used != 0 && (gameData->heroIdLimit > status->unitId || status->unitId == 0x3C) &&
            status->nation == nationNo) {
            for (j = 0; j < 3; j++) {
                if (itemId == status->items_arr[j]) {
                    count++;
                }
            }
        }
    }
    return count;
}
