/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u32 size;
    void *buffer;
    void *heap;
    u32 allocator[5];
} Heap;

typedef struct {
    u8 unk_00[0xC8];
    void *screen;
    Heap heaps[2];
} Manager;

extern Manager data_0213b2b4;

void *func_02104778(s32 id, u32 size, s32 align);
void func_02077c44(void);
void func_02006598(void);
void *func_020f2c68(void *start, u32 size, s32 flag);
void func_020f3204(void *allocator, void *heap, s32 align);
u32 func_02104a3c(s32 id);
u32 func_02104a50(s32 id);

static inline void InitHeap(Heap *heap, u32 size) {
    heap->size   = size;
    heap->buffer = func_02104778(0, heap->size, 4);
    heap->heap   = func_020f2c68(heap->buffer, heap->size, 1);
    func_020f3204(heap->allocator, heap->heap, 4);
}

void func_020784b4(void) {
    Heap *heap;
    Heap *rest;
    u32 lo;

    data_0213b2b4.screen = func_02104778(0, 0x10000, 4);
    func_02077c44();
    func_02006598();
    heap         = &data_0213b2b4.heaps[0];
    heap->size   = 0x900;
    heap->buffer = func_02104778(0, heap->size, 4);
    heap->heap   = func_020f2c68(heap->buffer, heap->size, 1);
    func_020f3204(heap->allocator, heap->heap, 4);
    rest         = &data_0213b2b4.heaps[1];
    lo           = func_02104a3c(0);
    rest->size   = (func_02104a50(0) & ~0xF) - ((lo + 0xF) & ~0xF);
    rest->buffer = func_02104778(0, rest->size, 4);
    rest->heap   = func_020f2c68(rest->buffer, rest->size, 1);
    func_020f3204(rest->allocator, rest->heap, 4);
}
