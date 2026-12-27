#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    u8 pad_000[0x348];
    u8 unk_348[0xBC];
    Vec3 pos;
} Model;

void func_02038708();

void func_02038ffc(Model *self, s32 arg1, Vec3 pos) {
    if (arg1 != 0) {
        self->pos.x = pos.x;
        self->pos.y = pos.y;
        self->pos.z = pos.z;
    } else {
        func_02038708(self->unk_348, &self->pos);
    }
}
