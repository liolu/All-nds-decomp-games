#include "engine.h"
#include "m2c.h"

typedef struct MBlockHead {
    u16 signature;
    u16 attribute;
    u32 blockSize;
    struct MBlockHead *prev;
    struct MBlockHead *next;
} MBlockHead;

typedef struct MBlockList {
    MBlockHead *head;
    MBlockHead *tail;
} MBlockList;

typedef struct MemRegion {
    u8 *start;
    u8 *end;
} MemRegion;

MBlockHead *RemoveMBlock(MBlockList *list, MBlockHead *block) {
    MBlockHead *next;
    MBlockHead *prev;

    prev = block->prev;
    next = block->next;
    if (prev != NULL) {
        prev->next = next;
    } else {
        list->head = next;
    }
    if (next != NULL) {
        next->prev = prev;
    } else {
        list->tail = prev;
    }
    return prev;
}

void GetRegionOfMBlock(MemRegion *region, MBlockHead *block) {
    region->start = (u8 *) block - (u16) ((block->attribute >> 8) & 0x7F);
    region->end   = (u8 *) (block->blockSize + (u32) (block + 1));
}
