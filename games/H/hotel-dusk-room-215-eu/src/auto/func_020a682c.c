#include "m2c.h"

typedef struct {
    void *vtable;
    u8 unk_4;
    u8 unk_5;
    u8 unk_6;
    u16 unk_8;
} Command;

void func_020951a4(void *, u8, u8, u16, u8);
void func_02095378();
extern u8 data_02113514[];

s32 func_020a682c(Command *self) {
    u8 *const manager = data_02113514;
    func_020951a4(manager, self->unk_4, self->unk_5, self->unk_8, self->unk_6);
    func_02095378(manager);
    return 0;
}
