/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Object {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void destroy(int arg);
};

struct Holder {
    void *vtable;
    int unk_04[13];
    Object *objects[7];
};

extern "C" {
void func_0204e410(void *mem);
void func_0204f91c(void *self);
void func_0204f954(Object *object);
extern void *data_ov002_020f3e20[];

Holder *func_ov002_020e0030(Holder *self) {
    int i;

    self->vtable = data_ov002_020f3e20;
    for (i = 0; i < 7; i++) {
        if (self->objects[i] != 0) {
            func_0204f954(self->objects[i]);
            self->objects[i]->destroy(0);
            self->objects[i] = 0;
        }
    }
    func_0204f91c(self);
    func_0204e410(self);
    return self;
}
}
