#include "m2c.h"

typedef struct {
    s32 x, y, z;
} Vec3;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
    s32 unk_0C;
    s32 unk_10;
    s32 unk_14;
    f32 unk_18;
    u8 unk_1C;
} Entry;

typedef struct {
    u8 pad_000[0x2C0];
    Vec3 unk_2C0;
    Vec3 unk_2CC;
    Vec3 unk_2D8;
    Vec3 unk_2E4;
    Vec3 unk_2F0;
    u8 pad_2FC[0xC];
    Vec3 unk_308[6];
    u8 pad_350[0x120];
    Entry entries[0x14];
    Entry unk_6F0[0x14];
    u8 pad_970[0xC9C - 0x970];
    u32 seed;
    u32 mul;
    u32 add;
} Obj;

extern u8 data_020fdd5a[];
extern const Vec3 data_ov002_02201bbc;
s32 func_02009908(void *);
s32 func_02009948(void *);
void func_01ff8870(Vec3 *, const Vec3 *);
void func_01ff8808(Vec3 *, const Vec3 *);
s32 func_ov002_02200954(Obj *, Vec3 *, s32, s32);
s32 func_ov002_02200b44(Obj *, Vec3 *, Vec3 *, Vec3 *, Entry);
f32 func_ov002_02200e44(Obj *, s32);
s32 func_ov002_022011b0(Obj *, s32);

s32 func_ov002_02201300(Obj *self) {
    s16 x = func_02009908(data_020fdd5a);
    s16 y = func_02009948(data_020fdd5a);
    Vec3 dir;
    Vec3 hit;
    s32 i;
    s32 ret;
    s32 best;

    func_ov002_02200954(self, &dir, x, y);
    func_01ff8870(&dir, &data_ov002_02201bbc);
    func_01ff8808(&dir, &self->unk_2C0);
    hit.x = 0;
    hit.y = 0;
    hit.z = 0;
    ret   = 0x14;
    best  = (s32) (func_ov002_02200e44(self, 0x78) > 0.0f ? func_ov002_02200e44(self, 0x78) * 4096.0f + 0.5f
                                                          : func_ov002_02200e44(self, 0x78) * 4096.0f - 0.5f);
    for (i = 0; i < 0x14; i++) {
        if (func_ov002_022011b0(self, i) == 0 && func_ov002_02200b44(self, &self->unk_2C0, &dir, &hit, self->entries[i])) {
            if (best < self->entries[i].z) {
                best = self->entries[i].z;
                ret  = i;
            }
        }
    }
    return ret;
}
