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

void func_02005f84();
void func_02080740();
void func_0208131c();
extern u8 data_02100e74[];

void func_020805dc(Obj *self) {
    func_02080740(self, 0);
    if (self->kind == 0xFF) {
        return;
    }
    func_0208131c(self);
    if (!(self->flags & 2)) {
        if (self->kind == 0) {
            func_02005f84(data_02100e74, 2, self->soundA);
        } else {
            func_02005f84(data_02100e74, 3, self->soundA);
        }
    }
    if (!(self->flags & 4)) {
        if (self->kind == 0) {
            func_02005f84(data_02100e74, 4, self->soundB);
        } else {
            func_02005f84(data_02100e74, 5, self->soundB);
        }
    }
    self->kind = 0xFF;
}
