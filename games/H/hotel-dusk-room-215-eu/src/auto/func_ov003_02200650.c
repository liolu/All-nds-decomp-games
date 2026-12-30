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

extern u8 data_02100d3a[];
extern const s32 data_ov003_02202a04;
extern const f32 data_ov003_02202a00;
extern const s32 data_ov003_02202a24[];
void func_01ff8808(Vec3 *, Vec3 *);
void func_01ff8870(Vec3 *, const s32 *);
void func_01ff8920(Vec3 *, Vec3 *, Vec3 *);
s32 func_02009870(void *);
s32 func_020099b4(void *);
s32 func_020099f4(void *);
s32 func_ov003_02201f14(Obj *, Vec3 *, s32, s32);
s32 func_ov003_022020e0(Obj *, Vec3 *, Vec3 *, Vec3 *, Vec3 *, Entry);
s32 func_ov003_022021e4(Obj *, Vec3 *, Vec3 *, Vec3 *, Vec3 *);
s32 func_ov003_02202464(Obj *, int, f32, f32);
void func_ov003_0220253c(Obj *, s32);
s32 func_ov003_02202820(Obj *);

s32 func_ov003_02200650(Obj *self) {
    Vec3 dir;
    Vec3 hit;
    int i;
    s16 x;
    s16 y;

    x = func_020099b4(data_02100d3a);
    y = func_020099f4(data_02100d3a);
    func_ov003_02201f14(self, &dir, x, y);
    func_01ff8870(&dir, &data_ov003_02202a04);
    func_01ff8808(&dir, &self->eye);
    hit.x = 0;
    hit.y = 0;
    hit.z = 0;
    if (self->unk_2E0 == 0) {
        for (i = 0; i < 0x14; i++) {
            if (self->entries[i].kind != -1) {
                if (func_ov003_022020e0(self, &self->eye, &dir, &hit, self->quads[self->entries[i].kind].verts,
                                        self->entries[i])) {
                    Vec3 diff;

                    self->unk_2E0 = 1;
                    self->unk_2E2 = i;
                    func_01ff8920(&diff, &hit, &self->entries[i].pos);
                    self->entries[i].rot.x = diff.x;
                    self->entries[i].rot.y = diff.y;
                    self->entries[i].rot.z = diff.z;
                    break;
                }
            }
        }
    } else if (func_02009870(data_02100d3a)) {
        f32 step;
        int j;

        func_ov003_022021e4(self, &self->eye, &dir, &hit, self->board.verts);
        step = data_ov003_02202a00;
        for (j = 0; j < data_ov003_02202a24[self->entries[self->unk_2E2].kind]; j++) {
            if (self->entries[self->unk_2E2].pos.x < hit.x - self->entries[self->unk_2E2].rot.x) {
                if (!func_ov003_02202464(self, self->unk_2E2, step, 0.0f)) {
                    self->entries[self->unk_2E2].pos.x += (s32) (step > 0.0f ? step * 4096.0f + 0.5f : step * 4096.0f - 0.5f);
                }
            } else if (self->entries[self->unk_2E2].pos.x > hit.x - self->entries[self->unk_2E2].rot.x) {
                if (!func_ov003_02202464(self, self->unk_2E2, 0.0f - step, 0.0f)) {
                    self->entries[self->unk_2E2].pos.x -= (s32) (step > 0.0f ? step * 4096.0f + 0.5f : step * 4096.0f - 0.5f);
                }
            }
            if (self->entries[self->unk_2E2].pos.z < hit.z - self->entries[self->unk_2E2].rot.z) {
                if (!func_ov003_02202464(self, self->unk_2E2, 0.0f, step)) {
                    self->entries[self->unk_2E2].pos.z += (s32) (step > 0.0f ? step * 4096.0f + 0.5f : step * 4096.0f - 0.5f);
                }
            } else if (self->entries[self->unk_2E2].pos.z > hit.z - self->entries[self->unk_2E2].rot.z) {
                if (!func_ov003_02202464(self, self->unk_2E2, 0.0f, 0.0f - step)) {
                    self->entries[self->unk_2E2].pos.z -= (s32) (step > 0.0f ? step * 4096.0f + 0.5f : step * 4096.0f - 0.5f);
                }
            }
        }
    } else {
        func_ov003_0220253c(self, self->unk_2E2);
        if (func_ov003_02202820(self)) {
            self->unk_2A0 = 2;
        }
        self->unk_2E0 = 0;
    }
    return 0;
}
