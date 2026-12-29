/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern u8 *data_0211dc64[];

typedef struct ItemInfo {
    u8 max;
    u8 unk_01;
    s8 mix;
    u8 unk_03;
} ItemInfo;

typedef struct ItemSlot {
    u8 id;
    u8 count;
} ItemSlot;

typedef struct Menu {
    u8 unk_00;
    u8 first;
    u8 second;
} Menu;

typedef struct Work {
    u8 unk_00[0x4C];
    Menu *menu;
} Work;

typedef struct Save {
    u8 unk_00[0x538];
    ItemSlot *items;
} Save;

typedef struct Recipe {
    u8 with;
    u8 first;
    u8 second;
    u8 kind;
} Recipe;

typedef struct Room {
    u8 id;
    u8 stage;
} Room;

extern Work data_0213b890;
extern Save data_02147cc0;
extern ItemInfo data_0211dcfc[];
extern Room data_0213ad98;
extern void (*data_02124810[])(ItemSlot *first, ItemSlot *second);

s32 func_020b9ec0(void) {
    ItemSlot *first  = &data_02147cc0.items[data_0213b890.menu->first];
    ItemSlot *second = &data_02147cc0.items[data_0213b890.menu->second];
    Recipe *recipe;
    u8 count;
    u8 id;
    u8 *list;
    id     = first->id;
    list   = data_0211dc64[data_0211dcfc[id].mix];
    count  = *list;
    recipe = (Recipe *) (list + 1);

    while (count-- != 0) {
        if (second->id == recipe->with) {
            if (recipe->kind >= 6) {
                if (recipe->kind == 6) {
                    if (first->count != 0) {
                        return 0;
                    }
                } else if (second->count != 0) {
                    return 0;
                }
            }
            if (id >= 0x13 && id <= 0x1A && (data_0213ad98.stage != 9 || data_0213ad98.id != 3)) {
                return 1;
            }
            first->id  = recipe->first;
            second->id = recipe->second;
            data_02124810[recipe->kind](first, second);
            return 4;
        }
        recipe++;
    }
    if (id >= 0x43 && id <= 0x4B && second->id >= 0x43 && second->id <= 0x4B) {
        return 3;
    }
    return 0;
}
