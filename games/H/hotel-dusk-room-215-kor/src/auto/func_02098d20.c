#include "m2c.h"

typedef struct {
    u16 id;
    u8 a;
    u8 b;
    s16 c;
} Item;

typedef struct {
    u8 pad[0x7A];
    Item items[0x800];
    u8 pad2[2];
    s32 count;
} Obj;

static inline s32 IsNew(Obj *self, u16 id) {
    s32 i;
    s32 result = 1;

    if (self->count > 0) {
        for (i = 0; i < self->count; i++) {
            if (id == self->items[i].id) {
                result = 0;
                break;
            }
        }
    }
    return result;
}

void func_02098d20(Obj *self, u16 id, u8 a, u8 b, s16 c) {
    Item item;

    item.id = id;
    item.a  = a;
    item.b  = b;
    item.c  = c;
    if (IsNew(self, id) == 0) {
        return;
    }
    __memcpy(&self->items[self->count], &item, sizeof(Item));
    self->count++;
}
