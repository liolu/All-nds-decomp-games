/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern void func_02007120(u32 value, void *dst, u32 size);

typedef struct FrameHeap {
    /* 0x0 */ u32 head;
    /* 0x4 */ u32 tail;
} FrameHeap;

typedef struct HeapHeader {
    /* 0x0 */ u32 option;
    /* 0x4 */ FrameHeap frame;
} HeapHeader;

static inline u16 Heap_GetOption(FrameHeap *frame) {
    return ((HeapHeader *) ((u8 *) frame - 4))->option & 0xFF;
}

static inline void Heap_Clear(FrameHeap *frame, u32 address, u32 size) {
    if (Heap_GetOption(frame) & 1) {
        func_02007120(0, (void *) address, size);
    }
}

void *func_02020910(FrameHeap *frame, u32 size, int align) {
    u32 block = (align - 1 + frame->head) & ~(align - 1);
    u32 end   = size + block;

    if (end > frame->tail) {
        return NULL;
    }
    Heap_Clear(frame, frame->head, end - frame->head);
    frame->head = end;
    return (void *) block;
}
