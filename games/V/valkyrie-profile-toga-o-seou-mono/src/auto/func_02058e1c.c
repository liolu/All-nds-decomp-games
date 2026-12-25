/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    void *vtable;
    u8 unk_04[0x1FC];
    s32 unk_200;
    u8 unk_204[0xC];
    s32 unk_210;
    volatile s32 unk_214; // volatile: the target reads it again right after testing it
} Model;

void func_0204e410(void *object);
void func_0205a404(Model *model);
extern int data_020a05ac[];

static inline void Model_Release(Model *self) {
    if (self->unk_214 != 0) {
        func_0205a404(self);
    }
}

Model *func_02058e1c(Model *self) {
    self->vtable = data_020a05ac;
    if (self->unk_214 > 0) {
        Model_Release(self);
    }
    self->unk_200 = 0;
    self->unk_210 = 0;
    func_0204e410(self);
    return self;
}
