/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    /* 0x00 */ int unk_00[8];
    /* 0x20 */ s64 key;
} Item;

typedef struct {
    /* 0x00 */ void *vtable;
    /* 0x04 */ int unk_04;
    /* 0x08 */ void *vtable2;
    /* 0x0C */ u32 count;
    /* 0x10 */ Item **items;
} Self;

void func_02064dac(void *manager, s64 key);
void func_0204e454(void *ptr);
void func_0204e410(void *ptr);
extern int data_020a056c[];
extern int data_020a057c[];
extern void *data_020b8bf0;

static inline void Manager_Release(Item *item) {
    if (item != NULL) {
        func_02064dac(data_020b8bf0, item->key);
    }
}

/* Destructor: gives every item back to the manager. */
Self *func_0205a634(Self *self) {
    u32 i;

    self->vtable  = data_020a056c;
    self->vtable2 = data_020a057c;
    if (self->items != NULL) {
        for (i = 0; i < self->count; i++) {
            Manager_Release(self->items[i]);
        }
        func_0204e454(self->items);
        self->items = NULL;
    }
    self->count = 0;
    func_0204e410(self);
    return self;
}
