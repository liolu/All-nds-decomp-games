/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xC];
    u8 kind;
    u8 unk_0d[7];
} QueueItem;

typedef struct {
    u8 count;
    u8 unk1;
    u8 index;
    u8 unk3;
    QueueItem items[16];
} Queue;

extern Queue data_0213b4cc;
extern void (*data_0211e61c[])(QueueItem *);

void func_020763c4(void) {
    volatile u16 *vcount;
    Queue *q;
    QueueItem *item;
    QueueItem *items;
    void (**handlers)(QueueItem *);

    q = &data_0213b4cc;
    if (q->count == 0) {
        return;
    }
    vcount = (volatile u16 *) 0x04000006;
    do {
        if ((u32) (*vcount - 0xC0) > 10) {
            return;
        }
        item     = &q->items[q->index];
        q->index = (q->index + 1) & 0xF;
        data_0211e61c[item->kind](item);
        q->count--;
    } while (q->count != 0);
}
