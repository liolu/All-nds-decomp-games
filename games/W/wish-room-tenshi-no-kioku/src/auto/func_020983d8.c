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

Item *func_020b93e8(s32, s32);
void func_0200a048();
extern u8 data_020fe160[];

void func_020983d8(Obj *self) {
    Item *item;
    s16 a;
    s16 b;
    a = self->a;
    b = self->b;
    if (a == -1 || b == -1) {
        return;
    }
    item = func_020b93e8(b, a);
    if (item == 0) {
        return;
    }
    if (item->kind != 0xF) {
        return;
    }
    func_0200a048(data_020fe160, a, b);
    self->a = -1;
    self->b = -1;
}
