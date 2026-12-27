#include "m2c.h"

typedef struct {
    void *vtable;
    u8 unk_04[0xC20];
    s32 matrix[4];
} Screens;

void func_020bbd40();
extern const s16 data_020e472c[];
extern u8 data_020e7908[];

Screens *func_0200a72c(Screens *self) {
    self->vtable = data_020e7908;
    func_020bbd40(self->matrix, data_020e472c[0], data_020e472c[1]);
    return self;
}
