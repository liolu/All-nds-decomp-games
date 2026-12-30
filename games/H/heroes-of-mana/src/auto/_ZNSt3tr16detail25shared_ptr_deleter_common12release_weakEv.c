#include "m2c.h"

typedef struct SharedDeleter {
    void (**vtable)(struct SharedDeleter *);
    s32 unk_4;
    s32 weakCount;
} SharedDeleter;

void _ZNSt3tr16detail25shared_ptr_deleter_common12release_weakEv(SharedDeleter *self) {
    if (--self->weakCount != 0) {
        return;
    }
    if (self == NULL) {
        return;
    }
    self->vtable[1](self);
}
