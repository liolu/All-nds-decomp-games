#include "m2c.h"

static inline void SetBit(u8 *bits, int i) {
    bits[i / 8] |= (u8) (1 << (i % 8));
}

static inline void ClearBit(u8 *bits, int i) {
    bits[i / 8] &= (u8) (1 << (i % 8)) ^ 0xFF;
}

typedef struct {
    u8 pad[0x13E4];
    u8 flags[1][11];
} Obj;

s32 func_02098b70();
void func_0209a0c8();
extern u8 data_020fad60[];

void func_02098ab4(Obj *self, s16 row, int id, s32 on) {
    u8 *bits = self->flags[row];
    s32 i;

    if (on) {
        bits[id / 8] |= (u8) (1 << (id % 8));
    } else {
        bits[id / 8] &= (u8) (1 << (id % 8)) ^ 0xFF;
    }
    for (i = 0; i < 0x58; i++) {
        func_0209a0c8(data_020fad60, i, func_02098b70(self, 2, (s16) i));
    }
}
