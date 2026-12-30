#include "m2c.h"

typedef struct {
    void *vtable;
    u8 unk_04[0xC20];
    s32 matrix[4];
} Screens;

void func_020bdde4();
extern const s16 data_020e745c[];
extern u8 data_020ea628[];

Screens *func_0200a7f4(Screens *self) {
    self->vtable = data_020ea628;
    func_020bdde4(self->matrix, data_020e745c[0], data_020e745c[1]);
    return self;
}
