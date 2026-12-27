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

typedef struct {
    u8 pad_00[0x24];
    Entry unk_24;
    Entry unk_50;
} Data;

extern Data data_ov004_022042e0;
extern const Quad data_ov004_02203f90;
extern const Quad data_ov004_02203fd8;
void func_020cde50(void *, const void *, u32);
void func_ov004_021ff34c(Obj *);
void func_ov004_022005fc(Obj *);

s32 func_ov004_021ff0b4(Obj *self) {
    int i;

    {
        Quad quad = data_ov004_02203f90;
        func_020cde50(&self->unk_538, &quad, sizeof(quad));
    }
    {
        Quad quad = data_ov004_02203fd8;
        func_020cde50(&self->unk_580, &quad, sizeof(quad));
    }
    self->unk_614.unk_28              = 0;
    self->unk_614.pos.x               = 0;
    self->unk_614.pos.y               = 0;
    self->unk_614.pos.z               = 0x5000;
    self->unk_614.rot.x               = 0;
    self->unk_614.rot.y               = 0;
    self->unk_614.rot.z               = 0;
    self->unk_614.scaleX              = 0.5f;
    self->unk_614.scaleY              = 0.0f;
    self->unk_614.scaleZ              = 1.0f;
    self->unk_614.unk_24              = 0;
    self->unk_640.unk_28              = 0;
    self->unk_640.pos.x               = 0;
    self->unk_640.pos.y               = 0;
    self->unk_640.pos.z               = 0x5000;
    self->unk_640.rot.x               = 0;
    self->unk_640.rot.y               = 0;
    self->unk_640.rot.z               = 0;
    self->unk_640.scaleX              = 0.0f;
    self->unk_640.scaleY              = 0.0f;
    self->unk_640.scaleZ              = 0.0f;
    self->unk_640.unk_24              = 0;
    self->unk_6C4.unk_28              = 0;
    self->unk_6C4.pos.x               = 0;
    self->unk_6C4.pos.z               = 0x5000;
    self->unk_6C4.pos.y               = 0;
    self->unk_6C4.rot.x               = 0;
    self->unk_6C4.rot.y               = 0;
    self->unk_6C4.rot.z               = 0;
    self->unk_6C4.scaleX              = 0.2f;
    self->unk_6C4.scaleY              = 0.2f;
    self->unk_6C4.scaleZ              = 0.2f;
    self->unk_6C4.unk_24              = 0;
    self->unk_6C4.unk_25              = 0;
    self->unk_698.unk_28              = 0;
    self->unk_698.pos.x               = 0;
    self->unk_698.pos.y               = -0x800;
    self->unk_698.pos.z               = 0x2000;
    self->unk_698.rot.x               = 0;
    self->unk_698.rot.y               = 0;
    self->unk_698.rot.z               = 0;
    self->unk_698.scaleX              = 0.0f;
    self->unk_698.scaleY              = 0.0f;
    self->unk_698.scaleZ              = 1.5f;
    self->unk_698.unk_24              = 0;
    self->unk_6F0.unk_28              = 0;
    self->unk_6F0.pos.x               = 0;
    self->unk_6F0.pos.z               = 0xA000;
    self->unk_6F0.pos.y               = 0;
    self->unk_6F0.rot.x               = 0;
    self->unk_6F0.rot.y               = 0;
    self->unk_6F0.rot.z               = 0;
    self->unk_6F0.scaleX              = 0.0f;
    self->unk_6F0.scaleY              = 0.0f;
    self->unk_6F0.scaleZ              = 0.5f;
    self->unk_6F0.unk_24              = 0;
    data_ov004_022042e0.unk_24.unk_28 = 0;
    data_ov004_022042e0.unk_24.pos.x  = 0x85;
    data_ov004_022042e0.unk_24.pos.z  = 0x2000;
    data_ov004_022042e0.unk_24.pos.y  = 0x8BF;
    data_ov004_022042e0.unk_24.rot.x  = 0;
    data_ov004_022042e0.unk_24.rot.y  = 0;
    data_ov004_022042e0.unk_24.rot.z  = 0;
    data_ov004_022042e0.unk_24.scaleX = 0.0f;
    data_ov004_022042e0.unk_24.scaleY = 0.0f;
    data_ov004_022042e0.unk_24.scaleZ = 0.5f;
    data_ov004_022042e0.unk_24.unk_24 = 0;
    data_ov004_022042e0.unk_50.pos    = data_ov004_022042e0.unk_24.pos;
    data_ov004_022042e0.unk_50.rot    = data_ov004_022042e0.unk_24.rot;
    data_ov004_022042e0.unk_50.scaleX = 0.0f;
    data_ov004_022042e0.unk_50.scaleY = 0.0f;
    data_ov004_022042e0.unk_50.scaleZ = 0.5f;
    data_ov004_022042e0.unk_50.unk_24 = data_ov004_022042e0.unk_24.unk_24;
    data_ov004_022042e0.unk_50.unk_25 = data_ov004_022042e0.unk_24.unk_25;
    data_ov004_022042e0.unk_50.unk_28 = 0;
    data_ov004_022042e0.unk_50.pos.z  = 0x6000;
    for (i = 0; i < 2; i++) {
        self->entries[i].unk_28 = 0;
        self->entries[i].pos.x  = 0;
        self->entries[i].pos.y  = 0;
        self->entries[i].pos.z  = 0x2000;
        self->entries[i].rot.x  = 0;
        self->entries[i].rot.y  = 0;
        self->entries[i].rot.z  = 0;
        self->entries[i].scaleX = 0.0f;
        self->entries[i].scaleY = 0.0f;
        self->entries[i].scaleZ = 0.0f;
        self->entries[i].unk_24 = 0;
        self->entries[i].unk_25 = 0;
    }
    self->unk_66C.scaleX = 0.2f;
    self->unk_66C.pos.z  = 0x5000;
    func_ov004_022005fc(self);
    func_ov004_021ff34c(self);
    return 1;
}
