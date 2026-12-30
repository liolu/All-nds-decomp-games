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
    f32 scaleX;
    f32 scaleY;
    f32 scaleZ;
    u8 unk_24;
    u8 unk_25;
    s32 unk_28;
} Entry;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0C;
    s32 unk_10;
    s16 unk_14;
    s16 unk_16;
    s32 unk_18;
    s32 unk_1C;
} Model;

typedef struct {
    Vec3 verts[6];
} Quad;

typedef struct {
    s32 unk_00[12];
} Unk30;

typedef struct {
    u8 pad_000[0xC];
    u8 unk_00C[0x29C];
    s16 unk_2A8;
    s16 unk_2AA;
    u8 pad_2AC[4];
    Vec3 eye;
    Vec3 target;
    u8 pad_2C8[0x24];
    u8 unk_2EC;
    u8 unk_2ED;
    u8 pad_2EE[0xA];
    Quad quads[4];
    u8 pad_418[0x538 - 0x418];
    Quad unk_538;
    Quad unk_580;
    Quad unk_5C8;
    s16 unk_610;
    s16 unk_612;
    Entry unk_614;
    Entry unk_640;
    Entry unk_66C;
    Entry unk_698;
    Entry unk_6C4;
    Entry unk_6F0;
    Entry entries[2];
    u8 pad_774[4];
    Model unk_778;
    u8 pad_798[0x20];
    Model unk_7B8;
    u8 pad_7D8[0xC0];
    Unk30 unk_898[4];
    s32 unk_958;
} Obj;

s32 func_02026314(void *, s32, s32);
f32 func_ov004_021fd640(s32);
f32 func_ov004_021fd660(s32);
f32 func_ov004_021fd6d4(f32, f32, f32, f32, f32, f32);

s32 func_ov004_02203500(Obj *self, s32 px, s32 py, Vec3 *verts) {
    f32 x = func_ov004_021fd640(px);
    f32 y = func_ov004_021fd660(py);
    f32 xs[4];
    f32 ys[4];
    int i;

    xs[0] = (f32) verts[0].x / 4096.0f;
    xs[1] = (f32) verts[1].x / 4096.0f;
    xs[2] = (f32) verts[5].x / 4096.0f;
    xs[3] = (f32) verts[4].x / 4096.0f;
    ys[0] = (f32) verts[0].y / 4096.0f;
    ys[1] = (f32) verts[1].y / 4096.0f;
    ys[2] = (f32) verts[5].y / 4096.0f;
    ys[3] = (f32) verts[4].y / 4096.0f;
    for (i = 0; i < 4; i++) {
        s32 a = func_02026314(self->unk_00C, i + 1, 4);
        s32 b = func_02026314(self->unk_00C, i + 1, 4);

        if (func_ov004_021fd6d4(xs[i], ys[i], xs[a], ys[b], x, y) < 0.0f) {
            return 0;
        }
    }
    return 1;
}
