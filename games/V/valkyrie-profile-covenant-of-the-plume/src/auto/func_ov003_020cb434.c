/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Child Child;

typedef struct {
    void *unk_00[7];
    void (*close)(Child *self);
} ChildVtable;

struct Child {
    const ChildVtable *vtable;
};

typedef struct {
    const void *vtable;
    Child *child;
} Window;

extern const void *const data_ov003_020d88a8[];
void func_0204e410(void *block);

/* Deleting destructor */
Window *func_ov003_020cb434(Window *self) {
    self->vtable = data_ov003_020d88a8;
    self->child->vtable->close(self->child);
    func_0204e410(self);
    return self;
}
