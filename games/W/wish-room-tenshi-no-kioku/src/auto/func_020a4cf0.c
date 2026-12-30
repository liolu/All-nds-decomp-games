#include "m2c.h"

typedef struct {
    void *vtable;
    u8 unk_4;
    u8 unk_5;
    u8 unk_6;
    u16 unk_8;
} Command;

void func_020938e0(void *, u8, u8, u16, u8);
void func_02093ab4();
extern u8 data_0211008c[];

s32 func_020a4cf0(Command *self) {
    u8 *const manager = data_0211008c;
    func_020938e0(manager, self->unk_4, self->unk_5, self->unk_8, self->unk_6);
    func_02093ab4(manager);
    return 0;
}
