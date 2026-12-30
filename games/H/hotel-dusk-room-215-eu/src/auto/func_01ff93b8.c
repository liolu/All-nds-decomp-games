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

typedef struct {
    u8 unk_00[0x50];
    u32 serial;
    u16 frame;
} System;

void func_0209bc04();
void func_0209bc14();
void func_020d0018();
extern u8 data_01ffa3c4[];
extern u8 data_01ffa3f0[];
extern u8 data_01ffa420[];
extern u8 data_01ffa464[];
extern System data_02100ee8;

static inline void CheckPointer(const u8 *format, void *p, void *arg1, u32 arg2) {
    if ((u32) p < 0x02000000 || (u32) p >= 0x02400000) {
        func_0209bc04(format, arg1, arg2);
    }
}

void *func_01ff93b8(Heap *heap, u32 size, s32 name, u16 kind, u8 level, u8 clear) {
    Block *block = heap->first;
    u32 total;
    s32 count;

    if (block == 0) {
        return 0;
    }
    if (size == 0) {
        return 0;
    }
    total = (size + 0x2F) & ~0xF;
    count = 0;
    do {
        if (block->used == 0 && block->size >= total) {
            if (block->size - total > 0x10) {
                Block *rest = (Block *) ((u8 *) block + total);
                CheckPointer(data_01ffa3c4, rest, block, total);
                rest->size        = block->size - total;
                rest->magic       = 0xCD;
                rest->used        = 0;
                block->next->prev = rest;
                rest->next        = block->next;
                block->next       = rest;
                CheckPointer(data_01ffa3f0, block->next, block->next, total);
                rest->prev  = block;
                block->size = total;
            }
            block->used   = 1;
            block->frame  = data_02100ee8.frame;
            block->magic  = 0xA5;
            block->name   = name;
            block->kind   = kind;
            block->level  = level;
            block->serial = data_02100ee8.serial;
            if (clear) {
                func_020d0018(block + 1, 0, size);
            }
            return block + 1;
        }
        if ((u32) block->next < 0x02000000 || (u32) block->next >= 0x02400000) {
            func_0209bc04(data_01ffa420, block, &block->next, total, count);
        }
        block = block->next;
        count++;
    } while (block != heap->first);
    func_0209bc14(data_01ffa464, size, 0);
    return 0;
}
