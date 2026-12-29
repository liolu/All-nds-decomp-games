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

void func_020e0408(void *h, s32 a, s32 b);
void func_020e0b88(void *h, s32 a);
void func_020e0c98(void *h);
void func_020e0ce8(void *h);
void func_020e0da8(void *h, s32 a);
void func_020e0e98(void *h);
void func_020e0f08(void *h, void *data, s32 a, s32 b, s32 c);
void func_020e6dc0(const char *msg, ...);
u32 func_0211282c(const void *s);

void func_020e7194(Stm *self) {
    Entry *e = &self->entries[self->index];
    u8 *name;
    u32 len;
    s32 sum;
    u32 i;

    if (self->count <= 0) {
        return;
    }
    func_020e0c98(self->handle);
    func_020e0e98(self->handle);
    name = (u8 *) e->data;
    len  = func_0211282c(name);
    sum  = 0;
    for (i = 0; i < len; i++) {
        sum += name[i] & 0xFF;
    }
    if (sum != e->sum) {
        func_020e6dc0(data_02131000, name);
        return;
    }
    func_020e0f08(self->handle, name, e->fc, e->f10, e->f14);
    func_020e0b88(self->handle, e->f14);
    self->f2c = e->f14;
    e->f1c    = 0;
    self->f2  = 0;
    if (self->f2 == 0) {
        func_020e0408(self->handle, self->f14, self->f18);
        func_020e0da8(self->handle, 0);
        func_020e0ce8(self->handle);
        self->f2 = 1;
    }
    e->f18 = 1;
}
