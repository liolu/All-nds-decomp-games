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
s32 func_020b5e7c(Table *self, s32 id) {
    Entry *entry;
    s32 total;
    s32 index;
    s32 start;
    s32 groupCount;
    Group *group;
    Group *group2;
    s32 count;
    s32 i;
    s32 k;

    groupCount = self->header->groupCount;
    total      = 0;
    index      = -1;
    for (i = 0, group = self->groups; i < groupCount; i++, group++) {
        if (group->id == id) {
            index = i;
            break;
        }
    }
    if (index < 0) {
        return 0;
    }
    start = 0;
    for (group2 = self->groups, i = 0; i < index; i++, group2++) {
        start += group2->count;
    }
    count = self->groups[index].count;
    entry = &self->entries[start];
    k     = 0;
    if (count > 0) {
        for (; k < count; k++, entry++) {
            if (entry->value != 0xFFFF) {
                total++;
            }
        }
    }
    return total;
}
}
