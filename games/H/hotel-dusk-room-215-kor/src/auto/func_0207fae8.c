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

void func_02005ec8();
void func_0207fc4c();
void func_02080828();
extern u8 data_020fddd4[];

void func_0207fae8(Obj *self) {
    func_0207fc4c(self, 0);
    if (self->kind == 0xFF) {
        return;
    }
    func_02080828(self);
    if (!(self->flags & 2)) {
        if (self->kind == 0) {
            func_02005ec8(data_020fddd4, 2, self->soundA);
        } else {
            func_02005ec8(data_020fddd4, 3, self->soundA);
        }
    }
    if (!(self->flags & 4)) {
        if (self->kind == 0) {
            func_02005ec8(data_020fddd4, 4, self->soundB);
        } else {
            func_02005ec8(data_020fddd4, 5, self->soundB);
        }
    }
    self->kind = 0xFF;
}
