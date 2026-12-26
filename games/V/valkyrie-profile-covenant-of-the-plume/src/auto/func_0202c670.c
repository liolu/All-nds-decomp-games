/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Block Block;
struct Block {
    Block *prev;
    Block *next;
    u32 size;
    u8 used;
    u8 unk_0D;
    u16 nameLen;
    u16 pad;
    u16 unk_12;
    u32 unk_14;
};

typedef struct {
    u8 unk_00[0xC];
    u32 total;
    u32 unk_10;
    Block *last;
} Heap;

u32 func_0202c5f4(Block *b);
u32 func_0202c32c(Block *b, const char *name);
void func_0202c2f4(Block *b);
s32 func_0202c610(Block *b, u32 size, u16 nameLen);
u8 *func_0202c1b8(u8 *p);

Block *func_0202c670(Heap *heap, Block *block, u32 size, u32 tag, const char *name) {
    u32 total;
    Block *nb;
    u32 ofs;
    u8 *end;
    u16 gap;
    u16 len;

    total = func_0202c5f4(block);
    len   = (u16) func_0202c32c(block, name);
    if (size == block->size && len == block->nameLen) {
        block->unk_14 = tag;
        block->unk_0D = 1;
        block->used   = 1;
        func_0202c2f4(block);
        heap->total += func_0202c5f4(block);
    } else {
        if (!func_0202c610(block, size, len)) {
            return 0;
        }
        ofs = size + 0x1C + len;
        end = (u8 *) block + ofs;
        nb  = (Block *) func_0202c1b8(end);
        gap = (u8 *) nb - end;
        ofs += gap;
        __builtin__clear(nb, sizeof(*nb));
        nb->nameLen    = func_0202c32c(nb, 0);
        nb->size       = total - ofs - (nb->nameLen + 0x1C);
        nb->prev       = block;
        nb->next       = block->next;
        block->nameLen = len;
        block->next    = nb;
        block->size    = size;
        block->unk_0D  = 1;
        block->unk_14  = tag;
        block->pad     = gap;
        block->used    = 1;
        func_0202c2f4(block);
        heap->total += func_0202c5f4(block);
        if (nb->next == 0) {
            heap->last = nb;
        } else {
            nb->next->prev = nb;
        }
    }
    return block;
}
