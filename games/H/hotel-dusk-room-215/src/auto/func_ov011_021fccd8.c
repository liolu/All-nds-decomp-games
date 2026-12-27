#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    u8 pad_000[0x2AC];
    s16 unk_2AC;
    s16 unk_2AE;
    s16 unk_2B0;
    u8 pad_2B2[0x48];
    u8 unk_2FA;
    u8 pad_2FB[0x61D];
    Vec3 unk_918[2];
    u8 pad_930[0x60];
    s32 unk_990[2][3];
    s16 unk_9A8[3];
    s16 unk_9AE;
    s32 unk_9B0;
    u8 unk_9B4;
    u8 unk_9B5;
    u8 pad_9B6[0x176];
    s32 unk_B2C;
    s32 unk_B30;
} Self;

void func_ov011_021fccd8(Self *self) {
    s32 i;
    s32 j;

    self->unk_2AC = 0;
    self->unk_2AE = 0;
    self->unk_2B0 = 0;
    self->unk_B2C = 0;
    self->unk_B30 = 0;
    self->unk_2FA = 0;
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 3; j++) {
            self->unk_990[i][j] = -1;
        }
    }
    for (i = 0; i < 4; i++) {
        self->unk_9A8[i] = 0;
    }
    for (i = 0; i < 2; i++) {
        self->unk_918[i].x = 0;
        self->unk_918[i].y = 0;
        self->unk_918[i].z = 0;
    }
    self->unk_9B0 = 0;
    self->unk_9B4 = 0;
    self->unk_9B5 = 0;
    self->unk_9AE = 0;
}
