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

void func_0209a0c8();
void func_0209a0e8();
void func_0209a0ec();
s32 func_0200c814();
extern s32 data_01ffa31c[];
extern u8 data_01ffa4bc[];
extern u8 data_01ffa4c8[];
extern u8 data_01ffa4d4[];
extern u8 data_01ffa4e0[];
extern u8 data_01ffa4e8[];
extern u8 data_01ffa4ec[];
extern u8 data_01ffa4f0[];
extern u8 data_01ffa4f4[];
extern u8 data_01ffa4f8[];
extern u8 data_01ffa530[];
extern u8 data_01ffa538[];
extern u8 data_01ffa53c[];
extern u8 data_01ffa544[];

void func_01ff9694(Heap *heap) {
    Block *block;
    s32 total = 0;
    s32 i     = 0;
    s32 used;

    block = heap->first;
    do {
        func_0209a0c8(data_01ffa4bc, i);
        if (block->used != 0) {
            u8 kind;
            u8 level;

            func_0209a0c8(data_01ffa4c8, block->magic);
            kind  = block->kind;
            level = block->level;
            if (kind == 0xFF) {
                kind = 0x93;
            }
            if (level > 0xC) {
                level = 0xC;
            }
            func_0209a0c8(data_01ffa4d4, block->name);
            func_0209a0c8(data_01ffa4e0, func_0200c814(kind));
            func_0209a0c8(data_01ffa4e0, data_01ffa31c[level]);
            func_0209a0c8(data_01ffa4e8);
            func_0209a0e8(block->size);
            func_0209a0c8(data_01ffa4ec);
            func_0209a0c8(data_01ffa4e8);
            func_0209a0e8(block->serial);
            func_0209a0c8(data_01ffa4ec);
            func_0209a0c8(data_01ffa4e8);
            func_0209a0e8(block->frame);
            func_0209a0c8(data_01ffa4ec);
            func_0209a0c8(data_01ffa4e8);
            func_0209a0c8(data_01ffa4f0, block->next);
            func_0209a0c8(data_01ffa4f4);
        } else {
            func_0209a0c8(data_01ffa4f8);
            func_0209a0e8(block->size);
            func_0209a0c8(data_01ffa4f4);
            total += block->size;
        }
        block = block->next;
        i++;
    } while (block != heap->first);
    func_0209a0c8(data_01ffa530);
    func_0209a0e8(total);
    func_0209a0c8(data_01ffa538);
    func_0209a0ec(total);
    func_0209a0c8(data_01ffa4f4);
    used = heap->size - total;
    func_0209a0c8(data_01ffa53c);
    func_0209a0e8(used);
    func_0209a0c8(data_01ffa538);
    func_0209a0ec(used);
    func_0209a0c8(data_01ffa4f4);
    func_0209a0c8(data_01ffa544);
    func_0209a0e8(heap->size);
    func_0209a0c8(data_01ffa538);
    func_0209a0ec(heap->size);
    func_0209a0c8(data_01ffa4f4);
}
