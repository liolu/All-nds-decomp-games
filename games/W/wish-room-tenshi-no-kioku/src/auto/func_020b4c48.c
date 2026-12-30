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
    void *unk_0;
    Header *header;
    Group *groups;
} File;

extern u8 data_020fcecc[];

u8 *func_020b4c48(File *file, s32 key) {
    s32 count    = file->header->count;
    Group *group = file->groups;
    u8 *result   = data_020fcecc;
    s32 i;

    for (i = 0; i < count; i++, group++) {
        if (group->key == key) {
            result = group->data;
            break;
        }
    }
    return result;
}
