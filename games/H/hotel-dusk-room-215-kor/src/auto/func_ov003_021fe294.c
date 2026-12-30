#include "m2c.h"

typedef struct {
    s32 x, y, z;
} Vec3;

typedef struct {
    s32 m[16];
} Mtx44;

typedef struct {
    Vec3 pos;
    Vec3 rot;
    f32 unk_18;
    u8 unk_1C;
    s32 kind;
    f32 width;
    f32 height;
} Entry;

typedef struct {
    Vec3 pos;
    u8 unk_0C;
} Point;

typedef struct {
    Vec3 verts[6];
} Quad;

typedef struct {
    s32 unk_00[8];
} Model;

typedef struct {
    u8 pad_000[0x2A0];
    s16 unk_2A0;
    Vec3 eye;
    Vec3 target;
    u8 pad_2BC[0x24];
    u8 unk_2E0;
    s16 unk_2E2;
    Quad quads[4];
    Quad board;
    Entry entries[0x14];
    Point points[0x14];
    Model unk_8FC;
} Obj;

extern const Quad data_ov003_021ffe48;
extern const s32 data_ov003_021ffe90[];
void func_020ce2a4(void *, const void *, u32);

s32 func_ov003_021fe294(Obj *self) {
    int i;
    int j;

    for (i = 0; i < 4; i++) {
        f32 depth = i % 2 + 1;
        f32 width = i / 2 + 1;
        Quad quad = {0};

        quad.verts[1].x = (s32) (width > 0.0f ? width * 4096.0f + 0.5f : width * 4096.0f - 0.5f);
        quad.verts[2].z = (s32) (depth > 0.0f ? depth * 4096.0f + 0.5f : depth * 4096.0f - 0.5f);
        quad.verts[3].x = (s32) (width > 0.0f ? width * 4096.0f + 0.5f : width * 4096.0f - 0.5f);
        quad.verts[4].z = (s32) (depth > 0.0f ? depth * 4096.0f + 0.5f : depth * 4096.0f - 0.5f);
        quad.verts[5].x = (s32) (width > 0.0f ? width * 4096.0f + 0.5f : width * 4096.0f - 0.5f);
        quad.verts[5].z = (s32) (depth > 0.0f ? depth * 4096.0f + 0.5f : depth * 4096.0f - 0.5f);
        func_020ce2a4(&self->quads[i], &quad, sizeof(quad));
    }
    {
        Quad board = data_ov003_021ffe48;

        func_020ce2a4(&self->board, &board, sizeof(board));
    }
    for (j = 0; j < 0x14; j++) {
        s32 kind;

        self->points[j].pos.x =
            (s32) (((f32) (j % 4 - 2)) > 0.0f ? ((f32) (j % 4 - 2)) * 4096.0f + 0.5f : ((f32) (j % 4 - 2)) * 4096.0f - 0.5f);
        self->points[j].pos.y  = 0;
        self->points[j].pos.z  = (s32) (((f32) (j / 4) - 2.5f) > 0.0f ? ((f32) (j / 4) - 2.5f) * 4096.0f + 0.5f
                                                                      : ((f32) (j / 4) - 2.5f) * 4096.0f - 0.5f);
        self->points[j].unk_0C = 0;
        kind                   = data_ov003_021ffe90[j];
        if (data_ov003_021ffe90[j] != -1) {
            self->entries[j].kind  = data_ov003_021ffe90[j];
            self->entries[j].pos.x = (s32) (((f32) (j % 4 - 2)) > 0.0f ? ((f32) (j % 4 - 2)) * 4096.0f + 0.5f
                                                                       : ((f32) (j % 4 - 2)) * 4096.0f - 0.5f);
            self->entries[j].pos.z = (s32) (((f32) (j / 4) - 2.5f) > 0.0f ? ((f32) (j / 4) - 2.5f) * 4096.0f + 0.5f
                                                                          : ((f32) (j / 4) - 2.5f) * 4096.0f - 0.5f);
        } else {
            self->entries[j].kind  = -1;
            self->entries[j].pos.x = -0xA000;
            self->entries[j].pos.z = -0xA000;
        }
        self->entries[j].width  = 1.0f;
        self->entries[j].height = 1.0f;
        switch (kind) {
            case 1:
                self->entries[j].height = 2.0f;
                break;
            case 2:
                self->entries[j].width = 2.0f;
                break;
            case 3:
                self->entries[j].width  = 2.0f;
                self->entries[j].height = 2.0f;
                break;
        }
        self->entries[j].width -= 0.02f;
        self->entries[j].height -= 0.02f;
        self->entries[j].pos.y  = 0;
        self->entries[j].rot.x  = 0;
        self->entries[j].rot.y  = 0;
        self->entries[j].rot.z  = 0;
        self->entries[j].unk_18 = 0.0f;
        self->entries[j].unk_1C = 0;
    }
    return 1;
}
