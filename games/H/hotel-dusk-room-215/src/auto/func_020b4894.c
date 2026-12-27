#include "m2c.h"

typedef struct {
    u16 unk_0;
    u16 count;
} Header;

typedef struct {
    u16 next;
    u16 value;
    u16 key;
    u8 pad_6[0x12];
} Entry;

typedef struct {
    void *unk_0;
    Header *header;
    void *unk_8;
    Entry *entries;
} File;

s32 func_020b4894(File *file, s32 key) {
    s32 count    = file->header->count;
    Entry *entry = file->entries;
    s32 result   = -1;
    s32 i;

    for (i = 0; i < count; i++, entry++) {
        if (entry->key == key) {
            result = entry->value;
            break;
        }
    }
    return result;
}
