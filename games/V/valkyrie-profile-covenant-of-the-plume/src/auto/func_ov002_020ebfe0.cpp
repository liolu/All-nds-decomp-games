/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Object {
    int unk_04[8];
    u8 done;

    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void destroy(int arg);
};

struct Slot {
    Object *object;
    int unk_04[5];
};

struct Holder {
    void *vtable;
    int unk_04[4];
    u8 unk_14;
    u8 state;
    u16 unk_16;
    Object *object;
    u16 unk_1C;
    u8 active;
    u8 unk_1F;
    int unk_20;
    u16 timer;
    u16 unk_26;
    int unk_28[4];
    Slot slots[5];
};

extern "C" {
void func_0204e410(void *mem);
void func_0204f91c(Holder *self);
void func_0204f954(Object *object);
extern void *data_ov002_020f42f0[];

static inline void Slot_Finish(Slot *slot) {
    if (slot->object != 0) {
        slot->object->done = 1;
    }
}

static inline void Holder_Clear(Holder *self) {
    int i;

    if (self->object != 0) {
        func_0204f954(self->object);
        self->object->destroy(0);
        self->object = 0;
    }
    for (i = 0; i < 5; i++) {
        Slot_Finish(&self->slots[i]);
        if (self->slots[i].object != 0) {
            self->slots[i].object->destroy(0);
            self->slots[i].object = 0;
        }
    }
    self->active = 0;
}

/* Destructor (deleting). */
Holder *func_ov002_020ebfe0(Holder *self) {
    self->vtable = data_ov002_020f42f0;
    Holder_Clear(self);
    func_0204f91c(self);
    func_0204e410(self);
    return self;
}
}
