/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct MemBlock {
    u32 unk_0;
    u32 size;
    struct MemBlock *next;
    u32 unk_C;
} MemBlock;
typedef struct {
    u32 unk_0;
    MemBlock *head;
    u8 unk_8[0xa];
    u16 flags;
} MemHeap;

extern s32 ExpHeap_AllocUsedBlock(MemHeap *, MemBlock *, u32, u32, s32);

s32 ExpHeap_AllocFromTail(u8 *heapBase, u32 allocSize, u32 alignment) {
    MemHeap *heap = (MemHeap *) (heapBase + 0x24);
    MemBlock *block;
    u32 foundSize   = 0xFFFFFFFF;
    s32 firstFit    = (u16) (heap->flags & 1) == 0;
    MemBlock *found = NULL;
    u32 foundAddr   = 0;

    for (block = heap->head; block != NULL; block = block->next) {
        u32 start = (u32) block + 0x10;
        u32 addr  = (block->size + start - allocSize) & ~(alignment - 1);
        if ((s32) (addr - start) >= 0 && foundSize > block->size) {
            found     = block;
            foundSize = block->size;
            foundAddr = addr;
            if (firstFit) {
                break;
            }
            if (block->size == allocSize) {
                break;
            }
        }
    }
    if (found == NULL) {
        return 0;
    }
    return ExpHeap_AllocUsedBlock(heap, found, foundAddr, allocSize, 1);
}
