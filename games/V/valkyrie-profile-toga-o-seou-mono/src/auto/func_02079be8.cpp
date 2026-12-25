/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Child {
    virtual ~Child();
};

struct Group {
    void *vtable;
    Child *children[4];
    int unk_14;
};

extern "C" {
void func_02077598(void *list);
void func_0204e410(void *mem);
extern void *data_020a9410[];

Group *func_02079be8(Group *self) {
    int i;

    self->vtable = data_020a9410;
    for (i = 0; i < 4; i++) {
        if (self->children[i] != 0) {
            delete self->children[i];
            self->children[i] = 0;
        }
    }
    func_02077598(&self->unk_14);
    func_0204e410(self);
    return self;
}
}
