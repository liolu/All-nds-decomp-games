#include "m2c.h"

static inline void SetBit(u8 *bits, int i) {
    bits[i / 8] |= (u8) (1 << (i % 8));
}
static inline void ClearBit(u8 *bits, int i) {
    bits[i / 8] &= (u8) ((u8) (1 << (i % 8)) ^ 0xFF);
}

typedef struct {
    u8 pad[0x12F5];
    u8 flags[32];
} Obj;

void func_02099b40(Obj *self, int id) {
    SetBit(self->flags, id);
}
