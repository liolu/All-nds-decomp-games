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
    int unk_04[7];
    Object *objects[4];
};

extern "C" {
void func_0204f954(void *object);
void func_0204f970(void *self, int arg);

void func_ov003_020cfd18(Holder *self, int arg) {
    int i;

    for (i = 0; i < 4; i++) {
        if (self->objects[i] != 0) {
            self->objects[i]->destroy(0);
            self->objects[i] = 0;
        }
    }
    func_0204f954(self);
    func_0204f970(self, arg);
}
}
