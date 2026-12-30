#include "m2c.h"

typedef struct {
    u8 pad[0x13B8];
    s16 a;
    s16 b;
} Obj;

typedef struct {
    u8 pad[5];
    u8 kind;
} Item;

Item *func_020ba30c(s32, s32);
void func_0200a038();
extern u8 data_020fe0a0[];

void func_02099e50(Obj *self) {
    Item *item;
    s16 a;
    s16 b;
    a = self->a;
    b = self->b;
    if (a == -1 || b == -1) {
        return;
    }
    item = func_020ba30c(b, a);
    if (item == 0) {
        return;
    }
    if (item->kind != 0xF) {
        return;
    }
    func_0200a038(data_020fe0a0, a, b);
    self->a = -1;
    self->b = -1;
}
