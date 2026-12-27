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

extern u8 data_020fd85a[];
extern const s32 data_ov004_022040e0;
void func_01ff8808(Vec3 *, Vec3 *);
void func_01ff8870(Vec3 *, const s32 *);
s32 func_02009854(void *);
s32 func_02009920(void *);
s32 func_02009960(void *);
s32 func_020258e0(void *, s32, s32, s32);
void func_02026e68(void *, s16);
f32 func_ov004_021fcb40(s16);
s32 func_ov004_021fd7ec(Obj *);
s32 func_ov004_022028fc(Obj *, Vec3 *, s32, s32);
s32 func_ov004_02202b2c(Obj *, s16, s32, Vec3 *);
void func_ov004_02202c74(Obj *, Entry *, s32, f32);

s32 func_ov004_021fd644(Obj *self) {
    s16 x;
    s32 index;
    int i;
    s16 y;
    Vec3 dir;

    x = func_02009920(data_020fd85a);
    y = func_020258e0(self->unk_00C, func_02009960(data_020fd85a), 0x1F, 0xDF);
    func_ov004_022028fc(self, &dir, x, y);
    func_01ff8870(&dir, &data_ov004_022040e0);
    func_01ff8808(&dir, &self->eye);
    if (func_02009854(data_020fd85a)) {
        index = func_020258e0(self->unk_00C, func_ov004_021fd7ec(self), 0, 1);
        if ((x - self->unk_610) * (x - self->unk_610) + (y - self->unk_612) * (y - self->unk_612) > 0x100) {
            for (i = 0; i < 4; i++) {
                if (func_ov004_02202b2c(self, x, y, self->quads[i].verts)) {
                    func_02026e68(self->unk_00C, 1);
                    func_ov004_02202c74(self, &self->entries[index], i, func_ov004_021fcb40(x));
                    self->entries[index].unk_24 = 1;
                    self->entries[index].unk_28 = i;
                    self->unk_2ED               = 0;
                    self->unk_698.pos.x         = 0;
                    self->unk_698.pos.y         = -0x800;
                    self->unk_958               = index;
                    self->unk_2A8               = 3;
                    self->unk_2AA               = 0;
                    self->unk_610               = x;
                    self->unk_612               = y;
                }
            }
        }
    }
    return 0;
}
