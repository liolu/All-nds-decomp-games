#include "m2c.h"
typedef struct {
    u16 groupCount;
} Header;

typedef struct {
    u16 id;
    u16 count;
    s32 unk_04[4];
} Group;

typedef struct {
    u16 id;
    u16 value;
    s32 unk_04;
} Entry;

typedef struct {
    s32 unk_00;
    Header *header;
    Group *groups;
    s32 unk_0C;
    Entry *entries;
} Table;

extern "C" {
s32 func_020b462c(Table *self, s32 id, s32 key) {
    s32 result;
    s32 count;
    s32 index;
    Entry *entry;
    s32 k;
    s32 groupCount;
    s32 start;
    Group *group;
    s32 i;
    Group *group2;

    result     = -1;
    groupCount = self->header->groupCount;
    index      = -1;
    for (i = 0, group = self->groups; i < groupCount; i++, group++) {
        if (group->id == id) {
            index = i;
            break;
        }
    }
    if (index < 0) {
        return -1;
    }
    start = 0;
    for (group2 = self->groups, i = 0; i < index; i++, group2++) {
        start += group2->count;
    }
    count = self->groups[index].count;
    entry = &self->entries[start];
    for (k = 0; k < count; k++, entry++) {
        if (entry->id == key) {
            result = entry->value;
            break;
        }
    }
    return result;
}
}
