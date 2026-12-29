/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk0;
    u8 active;
    u16 id;
    u8 unk_04[0x10];
} Item;

typedef struct {
    Item *items;
    u16 start;
    u16 end;
} Group;

extern Group data_0211f0f0[];

s32 func_0207a05c(s32 index, s32 id) {
    Group *group = &data_0211f0f0[index];
    Item *item;
    u8 i;

    if (index != 0) {
        item = &group->items[group->start];
        for (i = group->start; i < group->end; i++) {
            if (item->active != 0 && item->id == id) {
                return i;
            }
            item++;
        }
    }
    item = &group->items[group->start];
    for (i = group->start; i < group->end; i++) {
        if (item->active == 0) {
            return i;
        }
        item++;
    }
    return 0;
}
