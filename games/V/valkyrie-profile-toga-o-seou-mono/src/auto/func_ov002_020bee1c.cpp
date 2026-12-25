/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Child {
    virtual ~Child();
};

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
    int unk_04[3];
    Object *objects[3];
    int unk_1C[2];
    Child *child;
};

struct Battle {
    u8 unk_00[0x5C];
    void *unk_5C;
};

struct Game {
    u8 unk_00[0xA60];
    Battle *battle;
};

extern "C" {
void func_0204e410(void *mem);
void func_0204f954(Object *object);
void func_ov002_020e9b74(void *arg);
extern Game data_020bcc00;
extern void *data_ov002_020f29c4[];

Holder *func_ov002_020bee1c(Holder *self) {
    int i;

    self->vtable = data_ov002_020f29c4;
    for (i = 0; i < 3; i++) {
        if (self->objects[i] != 0) {
            func_0204f954(self->objects[i]);
            self->objects[i]->destroy(0);
            self->objects[i] = 0;
        }
    }
    func_ov002_020e9b74(data_020bcc00.battle->unk_5C);
    if (self->child != 0) {
        delete self->child;
        self->child = 0;
    }
    func_0204e410(self);
    return self;
}
}
