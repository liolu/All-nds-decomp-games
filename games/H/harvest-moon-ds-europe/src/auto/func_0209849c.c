#include "m2c.h"
void func_02126aac(void *);
void func_02126998(void *, s32, s32);
s16 func_020c06c8(s32);
void func_02125760(void *, s32, s32, void *, s32);
extern u8 data_022bcf4c[];
typedef struct {
    u8 pad[0x10];
    u8 obj[0x17];
    u8 done;
    u8 pad2[4];
} E;
typedef struct {
    s32 anim;
    s32 pad;
} I;
typedef struct {
    E e[0x12];
    u8 pad[0x15d4 - 0x12 * 0x2c];
    I *items;
    u8 res[0x400];
    s16 timer[0x7f];
    s16 count;
} S;
void func_0209849c(S *self) {
    s16 i;
    s16 n;
    E *e;
    I *items;
    s16 *t;
    if (self->count == 0) {
        return;
    }
    items = self->items;
    t     = self->timer;
    e     = self->e;
    for (i = 0; i < self->count; e++, items++, t++, i++) {
        if (*t == 0) {
            func_02126aac(e->obj);
            if (e->done == 0) {
                func_02126998(e->obj, items->anim, 0);
                *t = func_020c06c8(0x3C);
            }
        } else {
            (*t)--;
        }
    }
    for (n = self->count; n != 0; n--) {
        func_02125760(data_022bcf4c, 0, 0, self, 0);
        self = (S *) &self->e[1];
    }
}
