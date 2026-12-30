#include "game_state.h"
#include "m2c.h"

typedef struct ItemStats {
    u32 slot : 3;
    u32 bonusKind : 3;
    u32 bonusValue : 12;
    u32 unk_bits : 14;
    u32 unk_4;
} ItemStats;

s32 Sally_CompareItemsByStat4(u32 *rowA, u32 *rowB) {
    s32 statA, statB;
    ItemStats *items;
    u8 *table;
    rowA = (u32 *) (*rowA >> 16);
    if (rowA == 0) {
        if ((*rowB >> 16) == 0) {
            return 0;
        }
    }
    if (rowA == 0) {
        return 1;
    }
    rowB = (u32 *) (*rowB >> 16);
    if (rowB == 0) {
        return -1;
    }
    table = (u8 *) gGameData->items;
    items = (ItemStats *) (table + 8);
    statA = (items[(u32) rowA].bonusKind == 4) ? items[(u32) rowA].bonusValue : 0;
    items = (ItemStats *) (table + 8);
    statB = (items[(u32) rowB].bonusKind == 4) ? items[(u32) rowB].bonusValue : 0;
    if (statA == statB) {
        return (u32) rowA - (u32) rowB;
    }
    return statB - statA;
}
