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

extern u8 data_020fdd5a[];
extern const s32 data_ov004_02204160;
void func_01ff8808(Vec3 *, Vec3 *);
void func_01ff8870(Vec3 *, const s32 *);
s32 func_0200983c(void *);
s32 func_02009908(void *);
s32 func_02009948(void *);
s32 func_020259c0(void *, s32, s32, s32);
void func_02026f48(void *, s16);
f32 func_ov004_021fcbc0(s16);
s32 func_ov004_021fd86c(Obj *);
s32 func_ov004_0220297c(Obj *, Vec3 *, s32, s32);
s32 func_ov004_02202bac(Obj *, s16, s32, Vec3 *);
void func_ov004_02202cf4(Obj *, Entry *, s32, f32);

s32 func_ov004_021fd6c4(Obj *self) {
    s16 x;
    s32 index;
    int i;
    s16 y;
    Vec3 dir;

    x = func_02009908(data_020fdd5a);
    y = func_020259c0(self->unk_00C, func_02009948(data_020fdd5a), 0x1F, 0xDF);
    func_ov004_0220297c(self, &dir, x, y);
    func_01ff8870(&dir, &data_ov004_02204160);
    func_01ff8808(&dir, &self->eye);
    if (func_0200983c(data_020fdd5a)) {
        index = func_020259c0(self->unk_00C, func_ov004_021fd86c(self), 0, 1);
        if ((x - self->unk_610) * (x - self->unk_610) + (y - self->unk_612) * (y - self->unk_612) > 0x100) {
            for (i = 0; i < 4; i++) {
                if (func_ov004_02202bac(self, x, y, self->quads[i].verts)) {
                    func_02026f48(self->unk_00C, 1);
                    func_ov004_02202cf4(self, &self->entries[index], i, func_ov004_021fcbc0(x));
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
