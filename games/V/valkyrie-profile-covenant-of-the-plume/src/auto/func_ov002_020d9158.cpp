/* compiler: 2.0/sp2p2 */
#include "m2c.h"
struct Obj {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void Release(s32 x);
};
struct Entry {
    u8 pad[0x10];
    Obj *obj;
};
struct Slot {
    u8 *p;
    u8 pad[0x28];
    u16 used;
    u8 pad2[2];
};
struct Tex {
    void *data;
    u8 pad[12];
};
struct Self {
    Entry entries[0x30];
    s32 n;
    Slot slots[0x34];
    u8 pad[0xDB8 - 0x3C4 - 0x34 * 0x30];
    Tex texs[0x20];
    s32 count;
    void *a;
    void *b;
    void *c;
};
extern "C" {
void func_0205880c(void *, s32);
void func_0204f954(void *);
void func_ov002_020d95a4(void *, void *);
void func_ov002_020cce94(void *, void *);
void func_ov002_020d9bbc(void *, s32);
void func_0204e410(void *);
extern void *data_020bd660;
static inline void Free(Self *self, Entry *e) {
    if (e != 0) {
        if (e->obj != 0) {
            func_0205880c(e->obj, 0);
        }
        if (e->obj != 0) {
            func_0204f954(e->obj);
            e->obj->Release(0);
            e->obj = 0;
        }
        func_ov002_020d95a4(self, e);
    }
}
void *func_ov002_020d9158(Self *self) {
    Entry *e;
    s32 i;
    s32 j;
    Self *q;
    s32 k;
    void **b;

    for (i = 0, e = self->entries; i < 0x30; i++, e++) {
        Free(self, e);
    }
    for (j = 0, b = &data_020bd660, q = self; j < 0x34; j++, q = (Self *) ((u8 *) q + 0x30)) {
        if (q->slots[0].used != 0) {
            func_ov002_020cce94(*b, q->slots[0].p);
            q->slots[0].used = 0;
        }
    }
    for (k = 0; k < 0x20; k++) {
        func_ov002_020d9bbc(self, k);
        if (self->texs[k].data != 0) {
            func_0204e410(self->texs[k].data);
        }
    }
    if (self->a != 0) {
        func_0204e410(self->a);
        self->a = 0;
    }
    if (self->b != 0) {
        func_0204e410(self->b);
        self->b = 0;
    }
    if (self->c != 0) {
        func_0204e410(self->c);
        self->c = 0;
    }
    return self;
}
}
