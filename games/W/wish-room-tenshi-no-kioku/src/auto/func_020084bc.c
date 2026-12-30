#include "m2c.h"

typedef struct {
    u8 unk_00[0x18];
    s32 unk_18;
} Self;

s32 func_020084bc(Self *self) {
    if (self->unk_18 == 0) {
        return;
    }
}
