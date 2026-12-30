#include "m2c.h"

typedef struct {
    void *vtable;
    u8 unk_04[0xC20];
    s32 matrix[4];
} Screens;

void func_020bc02c();
extern const s16 data_020e4908[];
extern u8 data_020e7ae8[];

Screens *func_0200a748(Screens *self) {
    self->vtable = data_020e7ae8;
    func_020bc02c(self->matrix, data_020e4908[0], data_020e4908[1]);
    return self;
}
