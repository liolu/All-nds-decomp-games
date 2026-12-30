#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
    s32 u[3];
    s32 pad;
    s32 rot;
    u8 flag;
    s32 pad2[2];
} Quad;

typedef struct {
    u8 pad[0xC];
    u8 ctx[0x440];
    Quad front[0x28];
    Quad back[0x28];
} Obj;

s32 func_02098d00(void *);
f32 func_02026840(void *, s16);
f32 func_02026864(void *, s16);
extern u8 data_02107b98[];

void func_ov020_022027cc(Obj *self) {
    s32 shift;
    s32 i;
    s32 x;
    s32 y;
    s32 col;
    s32 x2;
    f32 ofs;
    s32 row;

    shift = 0;
    if (func_02098d00(data_02107b98) != 0) {
        shift = -1;
    }
    for (i = 0; i < 0x28; i++) {
        ofs = 0.0f;
        switch (i) {
            case 2:
                if (func_02098d00(data_02107b98) != 0) {
                    ofs = 0.0052083335f;
                }
                break;
            case 3:
                ofs = 0.0052083335f;
                break;
            case 4:
                ofs = 0.010416667f;
                break;
        }
        col = i / 5;
        col *= 0xC0;
        x                = shift + (col + 0xB1);
        self->front[i].x = (s32) (func_02026840(self->ctx, x) > 0 ? func_02026840(self->ctx, x) * 4096.0f + 0.5f
                                                                  : func_02026840(self->ctx, x) * 4096.0f - 0.5f);
        y                = i % 5 * 0x28 + 0x2C;
        self->front[i].y =
            (s32) ((func_02026864(self->ctx, y) - ofs) > 0 ? (func_02026864(self->ctx, y) - ofs) * 4096.0f + 0.5f
                                                           : (func_02026864(self->ctx, y) - ofs) * 4096.0f - 0.5f);
        self->front[i].z    = 0x4000;
        self->front[i].u[0] = 0;
        self->front[i].u[1] = 0;
        self->front[i].u[2] = 0;
        self->front[i].rot  = 0;
        self->front[i].flag = 0;
        x2                  = shift + (col + 0x58);
        self->back[i].x     = (s32) (func_02026840(self->ctx, x2) > 0 ? func_02026840(self->ctx, x2) * 4096.0f + 0.5f
                                                                      : func_02026840(self->ctx, x2) * 4096.0f - 0.5f);
        self->back[i].y =
            (s32) ((func_02026864(self->ctx, y) - ofs) > 0 ? (func_02026864(self->ctx, y) - ofs) * 4096.0f + 0.5f
                                                           : (func_02026864(self->ctx, y) - ofs) * 4096.0f - 0.5f);
        self->back[i].z    = 0x5000;
        self->back[i].u[0] = 0;
        self->back[i].u[1] = 0;
        self->back[i].u[2] = 0;
        self->back[i].rot  = 0;
        self->back[i].flag = 0;
    }
}
