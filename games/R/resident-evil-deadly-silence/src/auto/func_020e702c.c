/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct Entry {
    s32 f0;
    void *data;
    s32 sum;
    s32 fc;
    s32 f10;
    s32 f14;
    s32 f18;
    s32 f1c;
} Entry;

typedef struct Stm {
    s8 used;
    s8 stat;
    s8 f2;
    s8 f3;
    s32 f4;
    s32 f8;
    s32 fc;
    s32 f10;
    s32 f14;
    s32 f18;
    s32 f1c;
    s32 index;
    s32 count;
    void *handle;
    s32 f2c;
    s32 f30;
    s32 f34;
    Entry entries[16];
} Stm;

void func_020e6730(void);
void func_020e6b98(Stm *self, void *data, s32 a, s32 b, s32 c);

void func_020e702c(Stm *self) {
    void *data = 0;
    s32 a      = 0;
    s32 b      = 0;
    s32 c      = 0;

    if (self->handle == 0) {
        return;
    }
    if (self->f3 == 1) {
        Entry *e = &self->entries[self->index];
        data     = e->data;
        a        = e->fc;
        b        = e->f10;
        c        = e->f14;
    }
    self->count--;
    self->index = (self->index + 1) % 16;
    if (self->count <= 0) {
        func_020e6730();
        self->stat = 1;
    }
    if (self->f3 == 1) {
        func_020e6b98(self, data, a, b, c);
    }
}
