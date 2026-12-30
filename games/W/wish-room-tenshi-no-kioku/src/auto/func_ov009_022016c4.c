#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    u8 pad_000[0xC];
    u8 unk_00C[0x29C];
    s16 unk_2A8;
    s16 unk_2AA;
    u8 pad_2AC[0x2B8 - 0x2AC];
    s32 unk_2B8;
    s32 unk_2BC;
    Vec3 unk_2C0;
    u8 pad_2CC[0x300 - 0x2CC];
    Vec3 unk_300[6];
    u8 pad_348[0x4D8 - 0x348];
    Vec3f unk_4D8;
    u8 pad_4E4[0x508 - 0x4E4];
    Vec3f unk_508;
    u8 pad_514[0x58C - 0x514];
    Vec3f unk_58C;
} Obj;

void func_01ff8808(Vec3 *, Vec3 *);
void func_01ff8870(Vec3 *, const s32 *);
s32 func_02009908(void *);
s32 func_02009948(void *);
s32 func_02025a4c(void *, s32, s32);
void func_ov009_021ff548(Obj *, s32, s32, Vec3 *, Vec3, void *, s32, f32, s32, s32);
s32 func_ov009_021ff8a4(Obj *, Vec3 *, s32, s32);
extern u8 data_020fdd5a[];
extern const s32 data_ov009_02201cf8;

static inline void PolygonAttr(s32 light, s32 mode, s32 cull, s32 id, s32 alpha, s32 misc) {
    *(volatile u32 *) 0x040004A4 = light | (mode << 4) | (cull << 6) | misc | (id << 24) | (alpha << 16);
}

void func_ov009_022016c4(Obj *self, void *view) {
    Vec3 pos;
    Vec3 dir;
    s16 x;
    s16 y;

    PolygonAttr(0, 0, 3, 4, 0x1F, 0);
    if (self->unk_2A8 != 2) {
        return;
    }
    x = func_02009908(data_020fdd5a);
    y = func_02009948(data_020fdd5a);
    func_ov009_021ff8a4(self, &dir, x, y);
    func_01ff8870(&dir, &data_ov009_02201cf8);
    func_01ff8808(&dir, &self->unk_2C0);
    switch (self->unk_2AA) {
        case 0:
            pos.x = (s32) (self->unk_4D8.x > 0.0f ? 0.5f + 4096.0f * self->unk_4D8.x : 4096.0f * self->unk_4D8.x - 0.5f);
            pos.y = (s32) (self->unk_4D8.y > 0.0f ? 0.5f + 4096.0f * self->unk_4D8.y : 4096.0f * self->unk_4D8.y - 0.5f);
            pos.z = (s32) (self->unk_4D8.z > 0.0f ? 0.5f + 4096.0f * self->unk_4D8.z : 4096.0f * self->unk_4D8.z - 0.5f);
            func_ov009_021ff548(self, 6, 0, self->unk_300, pos, view, self->unk_2B8, 1.0f + (f32) self->unk_2B8 / 64.0f,
                                0x1F - self->unk_2B8, 1);
            break;
        case 2:
            pos.x = (s32) (self->unk_508.x > 0.0f ? 0.5f + 4096.0f * self->unk_508.x : 4096.0f * self->unk_508.x - 0.5f);
            pos.y = (s32) (self->unk_508.y > 0.0f ? 0.5f + 4096.0f * self->unk_508.y : 4096.0f * self->unk_508.y - 0.5f);
            pos.z = (s32) (self->unk_508.z > 0.0f ? 0.5f + 4096.0f * self->unk_508.z : 4096.0f * self->unk_508.z - 0.5f);
            func_ov009_021ff548(self, 6, 0, self->unk_300, pos, view, self->unk_2B8, 1.0f + (f32) self->unk_2B8 / 64.0f,
                                0x1F - self->unk_2B8, 1);
            break;
        case 4:
            pos.x = (s32) (self->unk_58C.x > 0.0f ? 0.5f + 4096.0f * self->unk_58C.x : 4096.0f * self->unk_58C.x - 0.5f);
            pos.y = (s32) (self->unk_58C.y > 0.0f ? 0.5f + 4096.0f * self->unk_58C.y : 4096.0f * self->unk_58C.y - 0.5f);
            pos.z = (s32) (self->unk_58C.z > 0.0f ? 0.5f + 4096.0f * self->unk_58C.z : 4096.0f * self->unk_58C.z - 0.5f);
            func_ov009_021ff548(self, 6, 0, self->unk_300, pos, view, self->unk_2B8, 1.0f + (f32) self->unk_2B8 / 64.0f,
                                0x1F - self->unk_2B8, 1);
            break;
    }
    self->unk_2B8 = func_02025a4c(self->unk_00C, self->unk_2B8 + 2, 0x1F);
    if (self->unk_2B8 == 0 && self->unk_2BC == 1) {
        self->unk_2BC = 2;
    }
}
