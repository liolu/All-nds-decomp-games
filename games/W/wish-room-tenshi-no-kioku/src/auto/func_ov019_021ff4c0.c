#include "m2c.h"

typedef struct {
    s32 w[10];
    u8 active;
} Quad;

typedef struct {
    u8 pad[0x388];
    s32 size[0x38];
    Quad quads[0x80];
} Obj;

void func_ov019_021fe648(Obj *self, s32 a, s32 b, s32 *size, Quad quad, s32 color, s16 alpha, s16 id, s16 e);

void func_ov019_021ff4c0(Obj *self, s32 color) {
    s32 i;

    for (i = 0; i < 0x80; i++) {
        if (self->quads[i].active) {
            func_ov019_021fe648(self, 1, 0, self->size, self->quads[i], color, 0x1F, 0, 0);
        }
    }
}
