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
    u16 a;
    u16 b;
    u32 offset;
} Item;

typedef struct {
    u8 *data;
    Header *header;
    Group *groups;
    void *unk_C;
    Item *items;
} File;

/* Walks every item of every group; the loop body is empty in this build. */
void func_020b4cd4(File *file) {
    s32 count;
    Item *item;
    s32 i;
    s32 j;

    if (file->data == NULL) {
        return;
    }
    item  = file->items;
    count = file->header->count;
    for (i = 0; i < count; i++) {
        j = 0;
        if (j >= file->groups[i].count) {
            continue;
        }
        for (; j < file->groups[i].count; j++, item++) {
        }
    }
}
