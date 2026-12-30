#include "m2c.h"

typedef struct {
    u8 name[0x40];
    s16 value;
    s16 index;
    u8 pad[6];
} Entry;
typedef struct {
    Entry entries[16];
    s16 count;
} Table;
extern u8 data_020f3a20[];

static inline u8 GetFirst(s32 text) {
    return *(u8 *) text;
}

void func_0204bdac(Table *self) {
    s32 text = (int) data_020f3a20;
    s32 i;
    Entry *entry = self->entries;

    for (i = 0; i < 16; i++, entry++) {
        entry->name[0] = GetFirst(text);
        entry->value   = 0;
        entry->index   = -1;
    }
    self->count = 0;
}
