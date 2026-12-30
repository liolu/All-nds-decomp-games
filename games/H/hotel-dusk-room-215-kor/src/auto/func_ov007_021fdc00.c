#include "m2c.h"

typedef struct {
    s32 x, y, z;
} Vec3;

typedef struct {
    Vec3 pos;
    Vec3 grab;
    f32 unk_18;
    f32 unk_1C;
    s32 kind;
    f32 width;
    f32 height;
    s32 unk_2C;
} Entry;

typedef struct {
    Vec3 verts[6];
} Quad;

typedef struct {
    u8 pad_000[0x2A0];
    s16 unk_2A0;
    s16 unk_2A2;
    Vec3 eye;
    u8 pad_2B0[0x30];
    u8 unk_2E0;
    u8 pad_2E1;
    s16 selected;
    Quad quads[4];
    Quad unk_404;
    Quad unk_44C;
    Quad unk_494;
    u8 pad_4DC[4];
    Entry entries[0x14];
} Obj;

typedef struct {
    s32 unk_00;
    f32 step;
} Params;

extern u8 data_020fdc9a[];
extern const Params data_ov007_022008e0;
s32 func_020097b4(void *);
s32 func_020098f8(void *);
s32 func_02009938(void *);
void func_01ff8808(Vec3 *, Vec3 *);
void func_01ff8870(Vec3 *, const s32 *);
void func_01ff8920(Vec3 *, Vec3 *, Vec3 *);
s32 func_ov007_02200054(Obj *, Vec3 *, s32, s32);
s32 func_ov007_02200220(Obj *, Vec3 *, Vec3 *, Vec3 *, Vec3 *, Entry);
void func_ov007_021fdd84(Obj *);
s32 func_ov007_0220067c(Obj *);

s32 func_ov007_021fdc00(Obj *self) {
    s16 x = func_020098f8(data_020fdc9a);
    s16 y = func_02009938(data_020fdc9a);
    Vec3 dir;
    Vec3 hit;
    Vec3 diff;
    int i;

    func_ov007_02200054(self, &dir, x, y);
    func_01ff8870(&dir, &data_ov007_022008e0.unk_00);
    func_01ff8808(&dir, &self->eye);
    hit.x = 0;
    hit.y = 0;
    hit.z = 0;
    if (self->unk_2E0 == 0) {
        for (i = 0; i < 0x14; i++) {
            if (self->entries[i].kind != -1 &&
                func_ov007_02200220(self, &self->eye, &dir, &hit, self->quads[self->entries[i].kind].verts,
                                    self->entries[i])) {
                self->unk_2E0  = 1;
                self->selected = i;
                func_01ff8920(&diff, &hit, &self->entries[i].pos);
                self->entries[i].grab.x = diff.x;
                self->entries[i].grab.y = diff.y;
                self->entries[i].grab.z = diff.z;
                break;
            }
        }
    } else {
        if (func_020097b4(data_020fdc9a) == 0) {
            self->unk_2E0 = 0;
        } else {
            func_ov007_021fdd84(self);
        }
        if (func_ov007_0220067c(self)) {
            self->unk_2A0 = 2;
        }
    }
    return 0;
}
