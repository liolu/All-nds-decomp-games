#include "m2c.h"

typedef struct {
    u8 unk_000[0x306];
    u8 key;
    u8 nextKey;
    u8 unk_308[5];
    u8 step;
    u8 unk_30E[6];
    u8 slot;
} Obj;

s32 func_020765b8();
void func_02076124();
s32 func_020763dc();

s32 func_02077484(Obj *self) {
    switch (self->step) {
        case 0:
            if (func_020765b8(self, 0) == 0) {
                break;
            }
            func_02076124(self, self->slot);
            self->step++;
        /* fallthrough */
        case 1:
            if (func_020763dc(self, 0) == 0) {
                break;
            }
            self->step++;
        /* fallthrough */
        case 2:
            if (func_020765b8(self, 1) == 0) {
                break;
            }
            self->key  = self->nextKey;
            self->step = 0;
            return 1;
    }
    return 0;
}
