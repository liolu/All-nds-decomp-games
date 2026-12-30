#include "m2c.h"

typedef struct {
    f32 x;
    f32 y;
} Vec2;

typedef struct {
    s32 unk_00;
    s32 start;
    s32 end;
    s32 unk_0C;
    Vec2 pos[2][4];
} Obj;

void func_02026034(Obj *self) {
    f32 x;
    s32 len;
    s32 h;
    s32 n;
    s32 i;
    s32 j;
    s32 k;

    len = self->end - self->start;
    h   = self->end / 16;
    n   = len / h;
    if (n == 16) {
        for (j = 0; j < 2; j++) {
            self->pos[j][0].x = 0.0f;
            self->pos[j][0].y = 0.0f;
            self->pos[j][1].x = 192.0f;
            self->pos[j][1].y = 128.0f;
            self->pos[j][2].x = 0.0f;
            self->pos[j][2].y = 128.0f;
            self->pos[j][3].x = 192.0f;
            self->pos[j][3].y = 256.0f;
        }
        return;
    }
    for (k = 0; k < 2; k++) {
        self->pos[k][0].x = 0.0f;
        self->pos[k][0].y = 0.0f;
        self->pos[k][1].x = 192.0f;
        self->pos[k][1].y = n * 16;
    }
    x = 192.0f * (len % h) / h;
    for (i = 0; i < 2; i++) {
        if (n % 2 == 0) {
            self->pos[i][2].x = 0.0f;
            self->pos[i][2].y = n * 16;
            self->pos[i][3].x = x;
            self->pos[i][3].y = (n + 1) * 16;
        } else {
            self->pos[i][2].x = 191.0f - x;
            self->pos[i][2].y = n * 16;
            self->pos[i][3].x = 192.0f;
            self->pos[i][3].y = (n + 1) * 16;
        }
    }
}
