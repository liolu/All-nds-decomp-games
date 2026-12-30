/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct MemBlock {
    s32 unk_0;
    u32 size;
    s32 unk_8;
    struct MemBlock *next;
} MemBlock;

typedef struct {
    MemBlock *head;
    u8 unk_4[0x12 - 4];
    u16 flags;
} MemHeap;

typedef struct {
    u8 unk_0[0x24];
    MemHeap heap;
} MemHeapHeader;

s32 ExpHeap_AllocUsedBlock(MemHeap *, MemBlock *, u32, u32, s32);

s32 ExpHeap_AllocFromHead(MemHeapHeader *heapBase, u32 allocSize, s32 alignment) {
    MemHeap *heap = &heapBase->heap;
    MemBlock *block;
    MemBlock *found;
    u32 foundSize;
    u32 foundAddr;
    s32 firstFit;
    u32 blockSize;
    u32 addr;
    u8 *start;

    firstFit  = (u16) (heap->flags & 1) == 0;
    found     = 0;
    foundAddr = 0;
    foundSize = -1;
    block     = heap->head;
    if (block != 0) {
        do {
            start     = (u8 *) block + 0x10;
            addr      = ~(alignment - 1) & ((alignment - 1) + (u32) start);
            blockSize = block->size;
            if (blockSize >= allocSize + (addr - (u32) start) && foundSize > blockSize) {
                found     = block;
                foundSize = blockSize;
                foundAddr = addr;
                if (firstFit != 0 || blockSize == allocSize) {
                    break;
                }
            }
            block = block->next;
        } while (block != 0);
    }
    if (found == 0) {
        return 0;
    }
    return ExpHeap_AllocUsedBlock(heap, found, foundAddr, allocSize, 0);
}
