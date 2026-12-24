/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Loader {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7();
    virtual void f8();
    virtual void f9();
    virtual void f10();
    virtual void f11();
    virtual void f12();
    virtual void open(int file, s32 *err);
    virtual int getState(s32 *err);
};

struct Slot {
    /* 0x00 */ Loader *loader;
    /* 0x04 */ int unk_04;
    /* 0x08 */ u8 used;
};

struct Self {
    /* 0x000 */ int unk_000[8];
    /* 0x020 */ Slot slots[8];
    /* 0x080 */ int unk_080[34];
    /* 0x108 */ void *heap;
    /* 0x10C */ s32 err;
};

extern "C" {
Loader *func_0203174c(void *heap, s32 *err);

static inline int Self_Open(Self *self, int file) {
    int i;
    Slot *slot = self->slots;

    for (i = 0; i < 8; i++, slot++) {
        if (slot->used == 0) {
            break;
        }
    }
    slot->used   = 1;
    slot->loader = func_0203174c(self->heap, &self->err);
    slot->loader->open(file, &self->err);
    return i;
}

/* Opens `file` in a free slot, waits until it is ready and returns the index of the slot. */
int func_02066cc8(Self *self, int file) {
    int i = Self_Open(self, file);

    while (self->slots[i].loader->getState(&self->err) != 2) {
    }
    return i;
}
}
