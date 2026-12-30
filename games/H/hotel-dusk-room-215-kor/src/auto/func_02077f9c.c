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

s32 func_020770b4();
void func_02076c20();
s32 func_02076ed8();

s32 func_02077f9c(Obj *self) {
    switch (self->step) {
        case 0:
            if (func_020770b4(self, 0) == 0) {
                break;
            }
            func_02076c20(self, self->slot);
            self->step++;
        /* fallthrough */
        case 1:
            if (func_02076ed8(self, 0) == 0) {
                break;
            }
            self->step++;
        /* fallthrough */
        case 2:
            if (func_020770b4(self, 1) == 0) {
                break;
            }
            self->key  = self->nextKey;
            self->step = 0;
            return 1;
    }
    return 0;
}
