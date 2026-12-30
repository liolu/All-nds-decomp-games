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

MBlockHead *InsertMBlock(MBlockList *list, MBlockHead *block, MBlockHead *prev) {
    MBlockHead *next;

    block->prev = prev;
    if (prev != NULL) {
        next       = prev->next;
        prev->next = block;
    } else {
        next       = list->head;
        list->head = block;
    }
    block->next = next;
    if (next != NULL) {
        next->prev = block;
    } else {
        list->tail = block;
    }
    return block;
}
