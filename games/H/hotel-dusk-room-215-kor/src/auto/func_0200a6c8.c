#include "m2c.h"

typedef struct {
    void *vtable;
    u8 unk_04[0xC20];
    s32 matrix[4];
} Screens;

void func_020bc928();
extern const s16 data_020e577c[];
extern u8 data_020e90a8[];

Screens *func_0200a6c8(Screens *self) {
    self->vtable = data_020e90a8;
    func_020bc928(self->matrix, data_020e577c[0], data_020e577c[1]);
    return self;
}
