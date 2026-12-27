#include "m2c.h"

typedef struct {
    u16 key;
    u16 count;
    u8 data[0x10];
} Group;

typedef struct {
    u16 count;
} Header;

typedef struct {
    u16 value;
    u16 kind;
    u32 unk_4;
} Item;

typedef struct {
    void *data;
    Header *header;
    Group *groups;
    void *unk_C;
    Item *items;
} File;

s32 func_020b47bc(File *file, s32 key, s32 index) {
    s32 result = -1;
    s32 found  = -1;
    s32 count  = file->header->count;
    Group *group;
    s32 i;
    s32 first;
    Group *group2;
    s32 i2;
    s32 count3;
    Item *item;
    s32 i3;

    for (i = 0, group = file->groups; i < count; i++, group++) {
        if (group->key == key) {
            found = i;
            break;
        }
    }
    if (found < 0) {
        return -1;
    }
    first  = 0;
    group2 = file->groups;
    for (i2 = 0; i2 < found; i2++, group2++) {
        first += group2->count;
    }
    count3 = file->groups[found].count;
    item   = file->items + first;
    for (i3 = 0; i3 < count3; i3++, item++) {
        if (item->kind != 0xFFFF) {
            if (index == 0) {
                result = item->value;
                break;
            }
            index--;
        }
    }
    return result;
}
