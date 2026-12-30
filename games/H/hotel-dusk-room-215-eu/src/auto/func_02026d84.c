#include "m2c.h"

typedef struct {
    f32 x;
    f32 y;
} Vec2;

typedef struct {
    s8 unk_00[0x10];
    Vec2 pos[2][4];
    Vec2 vel[2][4];
    Vec2 acc[2][4];
} Obj;

f32 func_020268a8(Obj *, f32, f32, f32);

void func_02026d84(Obj *self) {
    s32 i;
    s32 j;

    for (i = 0; i < 2; i++) {
        for (j = 0; j < 2; j++) {
            self->pos[i][j].x     = func_020268a8(self, self->pos[i][j].x + self->vel[i][j].x, 0.0f, 192.0f);
            self->pos[i][j].y     = func_020268a8(self, self->pos[i][j].y + self->vel[i][j].y, 0.0f, 255.0f);
            self->vel[i][j].x     = func_020268a8(self, self->vel[i][j].x + self->acc[i][j].x, -192.0f, 192.0f);
            self->vel[i][j].y     = func_020268a8(self, self->vel[i][j].y + self->acc[i][j].y, -255.0f, 255.0f);
            self->pos[i][j + 2].x = func_020268a8(self, self->pos[i][j + 2].x + self->vel[i][j + 2].x, 0.0f, 192.0f);
            self->pos[i][j + 2].y = func_020268a8(self, self->pos[i][j + 2].y + self->vel[i][j + 2].y, 1.0f, 256.0f);
            self->vel[i][j + 2].x = func_020268a8(self, self->vel[i][j + 2].x + self->acc[i][j + 2].x, -192.0f, 192.0f);
            self->vel[i][j + 2].y = func_020268a8(self, self->vel[i][j + 2].y + self->acc[i][j + 2].y, -255.0f, 255.0f);
        }
    }
}
