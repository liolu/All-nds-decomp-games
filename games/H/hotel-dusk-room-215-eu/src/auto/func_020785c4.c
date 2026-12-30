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

s32 func_020776b4();
void func_020771c4();
s32 func_020774d8();

s32 func_020785c4(Obj *self) {
    switch (self->step) {
        case 0:
            if (func_020776b4(self, 0) == 0) {
                break;
            }
            func_020771c4(self, self->slot);
            self->step++;
        /* fallthrough */
        case 1:
            if (func_020774d8(self, 0) == 0) {
                break;
            }
            self->step++;
        /* fallthrough */
        case 2:
            if (func_020776b4(self, 1) == 0) {
                break;
            }
            self->key  = self->nextKey;
            self->step = 0;
            return 1;
    }
    return 0;
}
