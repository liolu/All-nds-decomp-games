#include "game_state.h"
#include "m2c.h"
/* stat bonus and penalty of an item */
typedef struct ItemStats {
    u32 : 3;
    u32 bonusKind : 3;
    u32 bonusValue : 12;
    u32 penaltyKind : 3;
    u32 penaltyValue : 11;
    u32 unk_4;
} ItemStats;

s32 Sally_CompareItemsByStat3(u32 *rowA, u32 *rowB) {
    s32 statA;
    s32 statB;
    u32 idA;
    u32 idB;
    ItemStats *itemsA;
    ItemStats *itemsB;
    idA = *rowA >> 16;
    if (idA == 0) {
        if ((*rowB >> 16) == 0) {
            return 0;
        }
    }
    if (idA == 0) {
        return 1;
    }
    idB = *rowB >> 16;
    if (idB == 0) {
        return -1;
    }
    statB  = 0;
    statA  = statB;
    itemsA = (ItemStats *) gGameData->items + 1;
    if (itemsA[idA].bonusKind == 3) {
        statA += itemsA[idA].bonusValue;
    }
    itemsB = (ItemStats *) gGameData->items + 1;
    if (itemsB[idB].bonusKind == 3) {
        statB += itemsB[idB].bonusValue;
    }
    if (itemsA[idA].penaltyKind == 3) {
        statA -= itemsA[idA].penaltyValue;
    }
    if (itemsB[idB].penaltyKind == 3) {
        statB -= itemsB[idB].penaltyValue;
    }
    if (statA == statB) {
        return idA - idB;
    }
    return statB - statA;
}
