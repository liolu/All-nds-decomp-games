#include "m2c.h"

typedef struct Block {
    u32 size;
    s32 magic;
    s32 name;
    struct Block *prev;
    struct Block *next;
    s16 used;
    u16 frame;
    u32 serial;
    u8 unk_1C;
    u8 level;
    u16 kind;
} Block;

typedef struct {
    Block *first;
    u32 size;
} Heap;

void func_020d2228();
extern u8 data_01ffa494[];

s32 func_01ff9558(Heap *heap, u32 address) {
    u32 start = (u32) heap->first;
    u32 end   = start + heap->size;
    Block *block;

    if (address < start) {
        return 0;
    }
    if (address >= end) {
        return 0;
    }
    block = (Block *) (address - 0x20);
    if (block->magic != 0xA5) {
        func_020d2228(data_01ffa494, address, block, block->magic);
        return 0;
    }
    block->used  = 0;
    block->magic = 0xCD;
    if (block != heap->first && block->prev->used == 0) {
        block->next->prev = block->prev;
        block->prev->next = block->next;
        block->prev->size += block->size;
        block = block->prev;
    }
    if (block->next->used == 0) {
        block->next->next->prev = block;
        block->size += block->next->size;
        block->next = block->next->next;
    }
    return 1;
}
