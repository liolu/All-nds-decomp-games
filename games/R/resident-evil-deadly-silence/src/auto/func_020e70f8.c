/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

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

s32 func_020e0d64(void *h);
s32 func_020e0de8(void *h);
void func_020e6dc0(const char *msg, ...);

void func_020e70f8(Stm *self) {
    Entry *e;

    if (self->handle == 0) {
        func_020e6dc0(data_02130fe8);
        return;
    }
    e = &self->entries[self->index];
    switch (func_020e0de8(self->handle)) {
        case 2:
            e->f1c = func_020e0d64(self->handle);
            break;
        case 3:
            e->f1c = self->f2c;
            e->f18 = 2;
            break;
        case 4:
            self->stat = 3;
            break;
    }
}
