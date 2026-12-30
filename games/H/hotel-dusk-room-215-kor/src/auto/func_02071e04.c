#include "m2c.h"

typedef struct {
    s32 unk_00;
    u16 text;
    u8 unk_06[10];
    u8 type;
} Entry;

typedef struct {
    u8 unk_000[0x4C8];
    Entry *entries;
    u32 count;
} Obj;

s32 func_02071f18();

Entry *func_02071e04(Obj *self, s32 type, s32 key) {
    Entry *entry = self->entries;
    Entry *first;
    u32 i;

    for (i = 0; i < self->count; i++, entry++) {
        if (entry->type == (u8) type) {
            break;
        }
    }
    if (entry->type != (u8) type) {
        return 0;
    }
    first = entry;
    while (entry->type == (u8) type) {
        if (func_02071f18(self, key, entry->text) != 0) {
            return entry;
        }
        entry++;
    }
    return first;
}
