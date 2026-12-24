/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u16 id;
    u8 unk_02[3];
    u8 unk_05[0xB];
} Entry;

typedef struct {
    u8 unk_00[0xFC4];
    Entry *entries;
} Table;

static inline Entry *Table_Find(Table *self, int id) {
    Entry *entry = self->entries;
    Entry *found = NULL;
    int i;

    if (entry != NULL) {
        for (i = 0; i < 0x299; i++, entry++) {
            found = entry;
            if (entry->id == id) {
                break;
            }
        }
    }
    return found;
}

u8 func_ov002_020d9e50(Table *self, int id, u32 slot) {
    u8 result    = 0;
    Entry *entry = Table_Find(self, id);
    u8 value;

    if (slot > 2) {
        slot = 0;
    }
    if (entry != NULL) {
        value  = (entry->unk_02[slot] & 0xF0) >> 4;
        result = value * 10;
    }
    return result;
}
