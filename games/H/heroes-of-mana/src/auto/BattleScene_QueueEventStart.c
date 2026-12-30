/* compiler: 1.2/sp3 */
#include "m2c.h"
s32 *MSL_OperatorNewArray(s32);
void MSL_OperatorDeleteArray(s32 *);
typedef struct {
    s32 data;
    s8 flag;
    s32 arg;
} QueuedEvent;

typedef struct {
    u8 pad_0[0x50];
    s32 capacity;
    s32 count;
    QueuedEvent *items;
} EventQueue;

void BattleScene_QueueEventStart(EventQueue *self, s32 eventData, s8 flag, s32 eventArg) {
    s32 newCount;
    s32 count;
    u8 *items;
    u8 *dstItem;
    u8 *srcItem;
    s32 newCapacity;
    s32 i;
    u8 *item;
    s32 queuedData;
    s32 oldCount;
    u8 *dst;
    s32 capacity;
    u8 *src;
    s32 byteOffset;
    u8 *newItems;
    if (eventData == 0) {
        return;
    }
    newCount = self->count + 1;
    capacity = self->capacity;
    if (capacity < newCount) {
        newCapacity = capacity + (capacity >> 1);
        if (newCapacity <= newCount) {
            newCapacity = newCount;
        }
        newItems = (u8 *) MSL_OperatorNewArray(newCapacity * sizeof(QueuedEvent));
        oldCount = self->count;
        dst      = newItems;
        src      = (u8 *) self->items;
        i        = 0;
        if (oldCount > 0) {
            do {
                srcItem    = src;
                queuedData = *(s32 *) src;
                src += sizeof(QueuedEvent);
                dstItem      = dst;
                *(s32 *) dst = queuedData;
                dst += sizeof(QueuedEvent);
                i++;
                dstItem[4]             = srcItem[4];
                *(s32 *) (dstItem + 8) = *(s32 *) (srcItem + 8);
            } while (i < oldCount);
        }
        MSL_OperatorDeleteArray((s32 *) self->items);
        self->capacity = newCapacity;
        self->items    = (QueuedEvent *) newItems;
    }
    count                         = self->count;
    self->count                   = count + 1;
    byteOffset                    = count * sizeof(QueuedEvent);
    items                         = (u8 *) self->items;
    *(s32 *) (items + byteOffset) = eventData;
    item                          = items + byteOffset;
    item[4]                       = flag;
    *(s32 *) (item + 8)           = eventArg;
}
