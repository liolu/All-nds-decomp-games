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

Item *func_020bb1a0(s32, s32);
void func_0200a0f4();
extern u8 data_02101140[];

void func_02099eec(Obj *self) {
    Item *item;
    s16 a;
    s16 b;
    a = self->a;
    b = self->b;
    if (a == -1 || b == -1) {
        return;
    }
    item = func_020bb1a0(b, a);
    if (item == 0) {
        return;
    }
    if (item->kind != 0xF) {
        return;
    }
    func_0200a0f4(data_02101140, a, b);
    self->a = -1;
    self->b = -1;
}
