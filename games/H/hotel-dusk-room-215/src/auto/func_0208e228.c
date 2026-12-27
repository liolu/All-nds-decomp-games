#include "m2c.h"

typedef struct {
    u8 unk_00[0x4454];
    s16 unk_4454[0x38];
} Obj;

void func_0208e228(Obj *self) {
    s32 i;

    for (i = 0; i < 0x38; i++) {
        self->unk_4454[i] %= 30;
        self->unk_4454[i]++;
    }
}
