#include "m2c.h"

typedef struct {
    s16 id;
    u8 pad_02[10];
    s8 value;
    u8 pad_0D[3];
} Entry;

typedef struct {
    s32 unk_0;
    s16 *count;
    Entry *entries;
} Table;

s32 func_020b7500(Table *self, s32 id) {
    s32 count  = *self->count;
    s32 result = -1;
    s32 i;

    for (i = 0; i < count; i++) {
        if (id == self->entries[i].id) {
            result = self->entries[i].value;
            break;
        }
    }
    return result;
}
