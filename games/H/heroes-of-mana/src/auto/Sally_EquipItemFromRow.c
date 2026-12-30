/* compiler: 2.0/sp1p5 */
#include "game_state.h"
#include "m2c.h"
#include "ov112_state.h"

typedef struct ItemEntryRef {
    u8 pad_0[8];
    u32 slot : 3;
    u32 rest : 29;
} ItemEntryRef;

typedef struct ItemRow {
    u32 isNew : 1;
    u32 count : 15;
    u32 id : 16;
} ItemRow;

s32 Sally_IsSelectedUnitValid(void);
void Sally_AddItemToInventory(u8);
void Sally_RemoveItemFromInventory(u32);
void Sally_RebuildItemList(s32);
extern SallyWork sSallyWork;
extern u8 sSallySelection[];
extern volatile ItemRow sSallyList[];
extern ItemRow sSallyInventory[];

void Sally_EquipItemFromRow(s32 row) {
    u32 category;
    s32 i;
    ItemRow *inventoryRow;
    UnitStatus *status;
    u8 *equipped;
    u8 oldItemId;

    if (Sally_IsSelectedUnitValid() == 0) {
        return;
    }
    status   = &gGameData->units[*(u16 *) (sSallySelection + 0x80)];
    category = ((ItemEntryRef *) (((u8 *) gGameData->items) + sSallyList[row].id * 8))->slot;
    switch (category) {
        case 1:
            if (sSallyWork.itemTab != 0) {
                return;
            }
            category = 0;
            break;
        case 2:
            if (sSallyWork.itemTab != 1) {
                return;
            }
            category = 1;
            break;
        case 3:
            if (sSallyWork.itemTab != 2) {
                return;
            }
            category = 2;
            break;
        default:
            return;
    }
    sSallyList[row].isNew = 0;
    inventoryRow          = sSallyInventory;
    for (i = 0; i < 0x102; i++) {
        if (inventoryRow->id == sSallyList[row].id) {
            inventoryRow->isNew = 0;
        }
        inventoryRow++;
    }
    equipped  = status->items_arr;
    oldItemId = equipped[category];
    if (oldItemId == 0) {
        equipped[category] = sSallyList[row].id;
        Sally_RemoveItemFromInventory(sSallyList[row].id);
        Sally_RebuildItemList(1);
    } else {
        equipped[category] = sSallyList[row].id;
        Sally_RemoveItemFromInventory(sSallyList[row].id);
        Sally_AddItemToInventory(oldItemId);
        Sally_RebuildItemList(1);
    }
    sSallyWork.subDirty = 1;
}
