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

void func_0209bb68();
void func_0209bb88();
void func_0209bb8c();
s32 func_0200c724();
extern s32 data_01ffa27c[];
extern u8 data_01ffa41c[];
extern u8 data_01ffa428[];
extern u8 data_01ffa434[];
extern u8 data_01ffa440[];
extern u8 data_01ffa448[];
extern u8 data_01ffa44c[];
extern u8 data_01ffa450[];
extern u8 data_01ffa454[];
extern u8 data_01ffa458[];
extern u8 data_01ffa490[];
extern u8 data_01ffa498[];
extern u8 data_01ffa49c[];
extern u8 data_01ffa4a4[];

void func_01ff9694(Heap *heap) {
    Block *block;
    s32 total = 0;
    s32 i     = 0;
    s32 used;

    block = heap->first;
    do {
        func_0209bb68(data_01ffa41c, i);
        if (block->used != 0) {
            u8 kind;
            u8 level;

            func_0209bb68(data_01ffa428, block->magic);
            kind  = block->kind;
            level = block->level;
            if (kind == 0xFF) {
                kind = 0x94;
            }
            if (level > 0xC) {
                level = 0xC;
            }
            func_0209bb68(data_01ffa434, block->name);
            func_0209bb68(data_01ffa440, func_0200c724(kind));
            func_0209bb68(data_01ffa440, data_01ffa27c[level]);
            func_0209bb68(data_01ffa448);
            func_0209bb88(block->size);
            func_0209bb68(data_01ffa44c);
            func_0209bb68(data_01ffa448);
            func_0209bb88(block->serial);
            func_0209bb68(data_01ffa44c);
            func_0209bb68(data_01ffa448);
            func_0209bb88(block->frame);
            func_0209bb68(data_01ffa44c);
            func_0209bb68(data_01ffa448);
            func_0209bb68(data_01ffa450, block->next);
            func_0209bb68(data_01ffa454);
        } else {
            func_0209bb68(data_01ffa458);
            func_0209bb88(block->size);
            func_0209bb68(data_01ffa454);
            total += block->size;
        }
        block = block->next;
        i++;
    } while (block != heap->first);
    func_0209bb68(data_01ffa490);
    func_0209bb88(total);
    func_0209bb68(data_01ffa498);
    func_0209bb8c(total);
    func_0209bb68(data_01ffa454);
    used = heap->size - total;
    func_0209bb68(data_01ffa49c);
    func_0209bb88(used);
    func_0209bb68(data_01ffa498);
    func_0209bb8c(used);
    func_0209bb68(data_01ffa454);
    func_0209bb68(data_01ffa4a4);
    func_0209bb88(heap->size);
    func_0209bb68(data_01ffa498);
    func_0209bb8c(heap->size);
    func_0209bb68(data_01ffa454);
}
