/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Block Block;

struct Block {
    /* 0x00 */ int unk_00;
    /* 0x04 */ u32 size;
    /* 0x08 */ Block *prev;
    /* 0x0C */ Block *next;
};

typedef struct {
    /* 0x00 */ Block *head;
    /* 0x04 */ Block *tail;
} FreeList;

typedef struct {
    /* 0x00 */ int unk_00[9];
    /* 0x24 */ FreeList free;
    /* 0x2C */ int unk_2C[2];
    /* 0x34 */ u16 unk_34;
    /* 0x36 */ u16 flags;
} Heap;

void *func_02020444(FreeList *list, Block *block, u32 address, u32 size, int fromTail);

static inline u16 Heap_GetMode(Heap *heap) {
    return heap->flags & 1;
}

void *func_020205c4(Heap *heap, u32 size, int align) {
    u32 firstFit;
    u32 data;
    Block *block;
    u32 address;
    Block *found;
    u32 foundSize;
    u32 foundAddress;

    firstFit     = Heap_GetMode(heap) == 0;
    block        = heap->free.head;
    found        = NULL;
    foundAddress = 0;
    foundSize    = 0xFFFFFFFF;
    for (; block != NULL; block = block->next) {
        data    = (u32) block + sizeof(Block);
        address = (align - 1 + data) & ~(align - 1);
        if (block->size >= size + (address - data) && foundSize > block->size) {
            found        = block;
            foundSize    = block->size;
            foundAddress = address;
            if (firstFit || block->size == size) {
                break;
            }
        }
    }
    if (found == NULL) {
        return NULL;
    }
    return func_02020444(&heap->free, found, foundAddress, size, 0);
}
