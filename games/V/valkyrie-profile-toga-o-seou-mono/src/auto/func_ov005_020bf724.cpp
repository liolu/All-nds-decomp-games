/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Child {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void destroy(int arg1);
};

static inline void Slots_Release(Child **slots, int index) {
    if (slots[index] != 0) {
        slots[index]->destroy(0);
        slots[index] = 0;
    }
}

struct Actor {
    /* 0x00 */ int unk_00[18];
    /* 0x48 */ int id;
};

struct Holder {
    /* 0x00 */ int unk_00[8];
    /* 0x20 */ Actor *actor;
    /* 0x24 */ int unk_24[5];
    /* 0x38 */ Child *slots[1];
};

extern "C" void func_ov005_020bf724(Holder *self) {
    Slots_Release((Child **) (u32) self->slots, (u8) self->actor->id - 1);
}
