#include "m2c.h"

typedef struct {
    const void *vtable;
    s32 unk_4;
    u8 menu[0x28];
} Self;

extern const u8 data_020f7be8[];
void func_0209bf5c(void *menu);

Self *func_0206ca7c(Self *self) {
    self->vtable = data_020f7be8;
    func_0209bf5c(self->menu);
    return self;
}
