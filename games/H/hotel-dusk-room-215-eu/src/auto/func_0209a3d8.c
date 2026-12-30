#include "m2c.h"

static inline void SetBit(u8 *bits, int i) {
    bits[i / 8] |= (u8) (1 << (i % 8));
}

static inline void ClearBit(u8 *bits, int i) {
    bits[i / 8] &= (u8) (1 << (i % 8)) ^ 0xFF;
}

typedef struct {
    u8 pad[0x13CC];
    u8 flags[4];
} Obj;

void func_0209a3d8(Obj *self, int id, s32 on) {
    if (on) {
        SetBit(self->flags, id);
    } else {
        ClearBit(self->flags, id);
    }
}
