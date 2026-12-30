#include "game_state.h"
#include "m2c.h"
#include "ov112_state.h"
typedef struct ItemHead {
    u32 kind : 3;
    u32 unk_0_3 : 29;
    u32 unk_4;
} ItemHead;
extern u32 sSallyList[];
extern SallySelection sSallySelection;
s32 Sally_IsSelectedUnitValid(void);
s32 Sally_IsItemEquippedOnUnit(s32 row) {
    UnitStatus *status;
    s32 slot;
    u32 kind;
    u32 itemId;
    if (Sally_IsSelectedUnitValid() == 0) {
        return 0;
    }
    itemId = sSallyList[row] >> 16;
    kind   = ((ItemHead *) (((u8 *) gGameData->items) + itemId * 8 + 8))->kind;
    status = &gGameData->units[sSallySelection.selectedUnit];
    switch (kind) {
        case 1:
            slot = 0;
            break;
        case 2:
            slot = 1;
            break;
        case 3:
            slot = 2;
            break;
        default:
            return 0;
    }
    {
        u32 equipped = status->items_arr[slot];
        return equipped == itemId;
    }
}
