#include "m2c.h"

typedef struct {
    u8 pad[0xD15];
    u8 a[47][32];
    u8 pad2[0x14CC - 0xD15 - 47 * 32];
    u8 b[47][32];
} Obj;

static inline void SetMask(u8 *bits, int k, u8 mask) {
    bits[k] |= mask;
}

void func_02099ac0(Obj *self, s32 row, int id) {
    u8 mask;
    int k;
    k    = id / 8;
    mask = 1 << (id % 8);
    if (id < 0 || id >= 0x100) {
        return;
    }
    if (row < 0 || row >= 0x2F) {
        return;
    }
    SetMask(self->a[row], k, mask);
    self->b[row][k] |= mask;
}
