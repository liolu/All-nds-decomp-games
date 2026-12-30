#include "m2c.h"

typedef struct {
    s32 unk_00[4];
    void *target;
    s16 unk_14;
    s16 state;
    s32 timer;
} Obj;

void func_0206f32c();
u64 func_020c4f40(void);
void func_0206f2e8();

void func_0206bc9c(Obj *self) {
    void *target = self->target;

    if (target == 0) {
        return;
    }
    func_0206f32c(target);
    switch (self->state) {
        case 0:
            self->timer = (func_020c4f40() & 0xFF) + 100;
            self->state++;
            break;
        case 1:
            if (self->timer-- > 0) {
                return;
            }
            func_0206f2e8(target, 0xB0, 0xF0);
            break;
    }
}
