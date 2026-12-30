#include "m2c.h"

typedef struct {
    u8 pad_00[0x20];
    s32 flags;
    u8 pad_24[8];
    s32 soundA;
    s32 soundB;
    u8 pad_34[0x1E];
    u8 kind;
} Obj;

void func_02005ed8();
void func_0207f37c();
void func_0207ff58();
extern u8 data_020fde94[];

void func_0207f218(Obj *self) {
    func_0207f37c(self, 0);
    if (self->kind == 0xFF) {
        return;
    }
    func_0207ff58(self);
    if (!(self->flags & 2)) {
        if (self->kind == 0) {
            func_02005ed8(data_020fde94, 2, self->soundA);
        } else {
            func_02005ed8(data_020fde94, 3, self->soundA);
        }
    }
    if (!(self->flags & 4)) {
        if (self->kind == 0) {
            func_02005ed8(data_020fde94, 4, self->soundB);
        } else {
            func_02005ed8(data_020fde94, 5, self->soundB);
        }
    }
    self->kind = 0xFF;
}
