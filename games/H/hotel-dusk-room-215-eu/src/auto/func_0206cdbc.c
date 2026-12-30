#include "m2c.h"

typedef struct {
    const void *vtable;
    s32 unk_4;
    u8 menu[0x28];
} Self;

extern const u8 data_020fa418[];
void func_0209bff8(void *menu);

Self *func_0206cdbc(Self *self) {
    self->vtable = data_020fa418;
    func_0209bff8(self->menu);
    return self;
}
