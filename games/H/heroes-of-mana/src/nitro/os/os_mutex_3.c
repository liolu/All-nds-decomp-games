#include "m2c.h"

void OSi_EnqueueTail(void *thread, void *mutex) {
    void *prev;

    prev = M2C_FIELD(thread, void **, 0x8C);
    if (prev == NULL) {
        M2C_FIELD(thread, void **, 0x88) = mutex;
    } else {
        M2C_FIELD(prev, void **, 0x10) = mutex;
    }
    M2C_FIELD(mutex, void **, 0x14)  = prev;
    M2C_FIELD(mutex, s32 *, 0x10)    = 0;
    M2C_FIELD(thread, void **, 0x8C) = mutex;
}

void OSi_DequeueItem(void *thread, void *mutex) {
    void *prevItem;
    void *prev;

    prev     = M2C_FIELD(mutex, void **, 0x10);
    prevItem = M2C_FIELD(mutex, void **, 0x14);
    if (prev == NULL) {
        M2C_FIELD(thread, void **, 0x8C) = prevItem;
    } else {
        M2C_FIELD(prev, void **, 0x14) = prevItem;
    }
    if (prevItem == NULL) {
        M2C_FIELD(thread, void **, 0x88) = prev;
        return;
    }
    M2C_FIELD(prevItem, void **, 0x10) = prev;
}
