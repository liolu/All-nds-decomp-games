#include "m2c.h"

typedef struct {
    void *vtable;
    u8 target;
    u8 unk_5;
    u8 unk_6;
    u16 unk_8;
} Command;

s32 func_020830e0(void *, u8);
void func_02081740(void *, u8, u8, u8, f32, u16, s32);
extern u8 data_0210bc88[];

s32 func_020a4504(Command *self) {
    s32 i;

    if (self->target == 2) {
        for (i = 0; i < 2; i++) {
            func_02081740(data_0210bc88, i, self->unk_5, self->unk_6, func_020830e0(data_0210bc88, i), self->unk_8, 0);
        }
    } else {
        func_02081740(data_0210bc88, self->target, self->unk_5, self->unk_6, func_020830e0(data_0210bc88, self->target),
                      self->unk_8, 0);
    }
    return 0;
}
