#include "m2c.h"

typedef struct {
    s32 unk_00[4];
    void *target;
    s16 unk_14;
    s16 state;
    s32 timer;
} Obj;

void func_0206efac();
u64 func_020c2cdc(void);
void func_0206ef68();

void func_0206b95c(Obj *self) {
    void *target = self->target;

    if (target == 0) {
        return;
    }
    func_0206efac(target);
    switch (self->state) {
        case 0:
            self->timer = (func_020c2cdc() & 0xFF) + 100;
            self->state++;
            break;
        case 1:
            if (self->timer-- > 0) {
                return;
            }
            func_0206ef68(target, 0xB0, 0xF0);
            break;
    }
}
