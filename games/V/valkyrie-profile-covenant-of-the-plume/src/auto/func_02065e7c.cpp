/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Listener {
    /* 0x00 */ void *vtable;
    /* 0x04 */ int unk_04[4];
};

struct Base {
    /* 0x00 */ void *vtable;
    /* 0x04 */ int unk_04[9];
};

struct Registry {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void remove(Listener *listener);
};

struct Owner {
    /* 0x00 */ int unk_00[6];
    /* 0x18 */ Registry registry;
};

struct Self : public Base, public Listener {
    /* 0x3C */ void *buffers[4];
    /* 0x4C */ int unk_4C[5];
    /* 0x60 */ Owner *owner;
};

extern "C" {
void func_0204cc6c(Listener *listener);
void func_0204e410(void *mem);
void func_0204e454(void *mem);
void func_02057bcc(Base *base);
extern int data_020a0368[];
extern int data_020a1288[];
extern int data_020a1298[];

Self *func_02065e7c(Self *self) {
    self->Base::vtable     = data_020a1288;
    self->Listener::vtable = data_020a1298;
    if (self->owner != 0) {
        self->owner->registry.remove(self);
    }
    if (self->buffers[0] != 0) {
        func_0204e454(self->buffers[0]);
    }
    if (self->buffers[1] != 0) {
        func_0204e454(self->buffers[1]);
    }
    if (self->buffers[2] != 0) {
        func_0204e454(self->buffers[2]);
    }
    if (self->buffers[3] != 0) {
        func_0204e454(self->buffers[3]);
    }
    func_0204cc6c((Listener *) &self->Listener::vtable);
    self->Base::vtable = data_020a0368;
    func_02057bcc(self);
    func_0204e410(self);
    return self;
}
}
