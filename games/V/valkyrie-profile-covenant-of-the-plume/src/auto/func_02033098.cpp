/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Object {
    virtual void release(s32 *err);
};

struct Listener {
    virtual void f0();
};

struct Base {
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
    virtual void f13();
    virtual void f14();
    virtual void f15();
    virtual void f16();
    virtual void f17();
    virtual void f18();
    virtual void f19();
    virtual void f20();
    virtual void f21();
    virtual void f22();
    virtual void f23();
    virtual void destroy();
};

struct Stream : Base, Listener {
    /* 0x08 */ int unk_08[2];
    /* 0x10 */ Object *lock;
    /* 0x14 */ int unk_14[4];
    /* 0x24 */ void *manager;
    /* 0x28 */ Object *device;
};

extern "C" {
void func_02030db8(void *manager, Listener *listener, s32 *err);
extern s32 data_020b33c0;
extern s32 data_020b3868;

/* CRI File System: closes a stream and unregisters its listener. */
void func_02033098(Stream *self, s32 *err) {
    *err = 0;
    if (self->manager != 0) {
        func_02030db8(self->manager, self, &data_020b3868);
    }
    if (self->device != 0) {
        self->device->release(err);
        self->device = 0;
    }
    if (self->lock != 0) {
        self->lock->release(&data_020b33c0);
        self->lock = 0;
    }
    if (self != 0) {
        self->destroy();
    }
}
}
