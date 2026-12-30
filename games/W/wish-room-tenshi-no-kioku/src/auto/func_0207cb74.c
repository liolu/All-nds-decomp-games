#include "m2c.h"

typedef struct {
    u8 pad_000[0x305];
    u8 state;
} Obj;

void func_0207cb74(Obj *self) {
    if (self->state == 0x14) {
        return;
    }
}
