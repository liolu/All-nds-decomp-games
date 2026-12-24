/* compiler: 1.2/sp3  */
/* func_02024b2c from atama-de-do-kotencotenco/src/donor/func_02024b2c.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
extern void func_020c38c0(u32, void *, u32);
typedef struct Heap {
    u32 head;
    u32 tail;
} Heap;
void *func_020b75d8(Heap *h, u32 size, s32 align) {
    u32 start   = h->head;
    u32 aligned = ~(align - 1) & ((align - 1) + start);
    u32 end     = size + aligned;
    u32 len;
    if (end > h->tail) {
        return ((void *) 0);
    }
    len = end - start;
    if ((u16) (((u32 *) h)[-1] & 0xff) & 1) {
        func_020c38c0(0, (void *) start, len);
    }
    h->head = end;
    return (void *) aligned;
}
