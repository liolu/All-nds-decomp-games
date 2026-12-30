#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    Vec3 pos;
    s32 unk_0C[4];
    Vec3 velocity;
    s32 unk_28;
    u16 color;
    u8 active;
} Param;

typedef struct {
    Vec3 v[4];
} Quad;

typedef struct {
    u8 unk_0000[0x2FC];
    Quad quad2FC;
    Quad quad32C;
    Quad quad35C;
    Param param38C;
    Param param3BC;
    Param param3EC;
    Param params[0x80];
    Param param1C1C;
} Obj;

extern Quad data_ov035_021ffcbc;
void func_020ce2a4(void *, const void *, u32);

static inline void Param_Set(Param *param, s32 x, s32 y, s32 z) {
    param->pos.x = x;
    param->pos.y = y;
    param->pos.z = z;
}

s32 func_ov035_021fe7c0(Obj *self) {
    int i;

    self->param3EC.pos.x     = 0;
    self->param3EC.pos.y     = 0;
    self->param3EC.pos.z     = 0x6000;
    self->param3EC.unk_0C[0] = 0;
    self->param3EC.unk_0C[1] = 0;
    self->param3EC.unk_0C[2] = 0;
    self->param3EC.unk_0C[3] = 0;
    self->param38C.pos.x     = 0;
    self->param38C.pos.y     = 0;
    self->param38C.pos.z     = 0xA000;
    self->param38C.unk_0C[0] = 0;
    self->param38C.unk_0C[1] = 0;
    self->param38C.unk_0C[2] = 0;
    self->param38C.unk_0C[3] = 0;
    self->param3BC.pos.x     = 0x2B;
    self->param3BC.pos.y     = 0;
    self->param3BC.pos.z     = 0x7000;
    self->param3BC.unk_0C[0] = 0;
    self->param3BC.unk_0C[1] = 0;
    self->param3BC.unk_0C[2] = 0;
    self->param3BC.unk_0C[3] = 0;
    for (i = 0; i < 0x80; i++) {
        self->params[i].pos.x      = 0;
        self->params[i].pos.y      = 0;
        self->params[i].pos.z      = 0x2000;
        self->params[i].unk_0C[0]  = 0;
        self->params[i].unk_0C[1]  = 0;
        self->params[i].unk_0C[2]  = 0;
        self->params[i].velocity.x = 0;
        self->params[i].velocity.y = 0;
        self->params[i].velocity.z = 0;
        self->params[i].unk_0C[3]  = 0;
        self->params[i].active     = 0;
    }
    self->param1C1C.pos.x     = 0x2000;
    self->param1C1C.pos.y     = 0x2000;
    self->param1C1C.pos.z     = 0x1000;
    self->param1C1C.unk_0C[0] = 0;
    self->param1C1C.unk_0C[1] = 0;
    self->param1C1C.unk_0C[2] = 0;
    self->param1C1C.unk_0C[3] = 0;
    {
        f32 size  = 1.0f / 96.0f;
        Quad quad = {{{0, 0, 0},
                      {(s32) (size > 0.0f ? 0.5f + 4096.0f * size : 4096.0f * size - 0.5f), 0, 0},
                      {(s32) (size > 0.0f ? 0.5f + 4096.0f * size : 4096.0f * size - 0.5f),
                       (s32) (size > 0.0f ? 0.5f + 4096.0f * size : 4096.0f * size - 0.5f), 0},
                      {0, (s32) (size > 0.0f ? 0.5f + 4096.0f * size : 4096.0f * size - 0.5f), 0}}};
        func_020ce2a4(&self->quad32C, &quad, sizeof(Quad));
    }
    {
        Quad quad = data_ov035_021ffcbc;
        func_020ce2a4(&self->quad2FC, &quad, sizeof(Quad));
    }
    {
        f32 size  = 1.0f / 3.0f;
        Quad quad = {{{0, 0, 0},
                      {(s32) (size > 0.0f ? 0.5f + 4096.0f * size : 4096.0f * size - 0.5f), 0, 0},
                      {(s32) (size > 0.0f ? 0.5f + 4096.0f * size : 4096.0f * size - 0.5f),
                       (s32) (size > 0.0f ? 0.5f + 4096.0f * size : 4096.0f * size - 0.5f), 0},
                      {0, (s32) (size > 0.0f ? 0.5f + 4096.0f * size : 4096.0f * size - 0.5f), 0}}};
        func_020ce2a4(&self->quad35C, &quad, sizeof(Quad));
    }
    return 1;
}
