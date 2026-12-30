#include "m2c.h"

typedef struct {
    u8 pad_000[0x72C];
    u8 unk_72C;
} Obj;

void func_ov005_02201c5c(Obj *self) {
    if (self->unk_72C == 0) {
        return;
    }
}
