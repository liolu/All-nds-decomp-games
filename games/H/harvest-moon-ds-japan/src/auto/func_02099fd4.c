#include "m2c.h"
void func_02132e54(void *, void *);
void func_02132de0(void *, s32, s32);
s16 func_020c5b30(s32);
typedef struct {
    s32 x, y;
    u8 pad[4];
    u8 f;
    u8 pad2[3];
    u8 obj[0xC];
    u8 c, d;
    u8 pad3[0xE];
} E;
typedef struct {
    s32 anim;
    s16 x, y;
} I;
typedef struct {
    E e[0x12];
    u8 pad[0x15d4 - 0x12 * 0x2c];
    I *items;
    u8 res[0x400];
    s16 timer[0x7f];
    s16 count;
} S;
void func_02099fd4(S *self, I *items, s16 count) {
    s16 i;
    self->count = count;
    self->items = items;
    if (self->count == 0) {
        return;
    }
    for (i = 0; i < count; i++) {
        E *e = &self->e[i];
        func_02132e54(e->obj, self->res);
        e->d = 0;
        func_02132de0(e->obj, items->anim, 0);
        e->c           = 0;
        e->x           = items->x << 8;
        e->y           = items->y << 8;
        e->f           = 1;
        self->timer[i] = func_020c5b30(0x3C);
        items++;
    }
}
