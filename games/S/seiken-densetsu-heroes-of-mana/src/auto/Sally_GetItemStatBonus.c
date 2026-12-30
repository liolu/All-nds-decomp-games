#include "game_state.h"
#include "m2c.h"
typedef struct {
    u32 slot : 3;
    u32 bonusKind : 3;
    u32 bonusValue : 12;
    u32 penaltyKind : 3;
    u32 penaltyValue : 11;
    u32 unk_4;
} ItemStats;

s32 Sally_GetItemStatBonus(s32 itemId, u32 bonusStat, u32 penaltyStat) {
    s32 bonus;
    ItemStats *items;
    if (itemId == 0) {
        return 0;
    }
    bonus = 0;
    items = (ItemStats *) (((u8 *) gGameData->items) + 8);
    if (bonusStat == items[itemId].bonusKind && items[itemId].bonusKind != 0) {
        bonus += items[itemId].bonusValue;
    }
    if (penaltyStat == items[itemId].penaltyKind && items[itemId].penaltyKind != 0) {
        bonus -= items[itemId].penaltyValue;
    }
    return bonus;
}
