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
    Model unk_798;
    Model unk_7B8;
    u8 pad_7D8[0xC0];
    Unk30 unk_898[4];
    s32 unk_958;
    f32 unk_95C;
} Obj;

extern const Entry data_ov004_02204384;
extern const Entry data_ov004_022043b0;
extern Quad data_ov004_022043dc;
extern u8 data_020fdd5a[];
s32 func_02009908(void *);
s32 func_02009948(void *);
void func_020275ec(void *);
void func_0208b1bc(Model *);
void func_0208bd68(Model *);
void func_020bcb7c(Mtx44 *);
void func_020bcc34(Mtx44 *, Mtx44 *, Mtx44 *);
void func_020bd084(Mtx44 *, Mtx44 *, s32, s32, s32);
void func_ov004_02201030(Obj *, s32, s32, Quad *, Entry, Mtx44 *);
void func_ov004_02201820(Obj *, s32, s32, Model *, Entry, f32, Mtx44 *);
void func_ov004_02201ee4(Obj *, s32, s32, Model *, Entry, f32, Mtx44 *, f32, f32);
void func_ov004_022031f8(Obj *, s32, Unk30 *, s32);
void func_ov004_02203780(Obj *, s32, s32, Entry, Mtx44 *, Unk30 *);

static inline void Model_Copy(Model *dst, const Model *src) {
    dst->unk_00 = src->unk_00;
    dst->unk_04 = src->unk_04;
    dst->unk_08 = src->unk_08;
    dst->unk_0C = src->unk_0C;
    dst->unk_10 = src->unk_10;
    dst->unk_14 = src->unk_14;
    dst->unk_16 = src->unk_16;
    dst->unk_18 = src->unk_18;
    dst->unk_1C = src->unk_1C;
}

static inline void DiffAmb(u32 diffuse, u32 ambient, s32 set) {
    *(volatile u32 *) 0x040004C0 = diffuse | (ambient << 16) | (set << 15);
}

static inline void SpecEmi(u32 specular, u32 emission, s32 shiny) {
    *(volatile u32 *) 0x040004C4 = specular | (emission << 16) | (shiny << 15);
}

static inline void PolygonAttr(s32 light, s32 mode, s32 cull, s32 id, s32 alpha, s32 misc) {
    *(volatile u32 *) 0x040004A4 = light | (mode << 4) | (cull << 6) | misc | (id << 24) | (alpha << 16);
}

void func_ov004_021fe9e8(Obj *self, Mtx44 *mtx) {
    Mtx44 view;
    int i;

    DiffAmb(0x7FFF, 0x7FFF, 0);
    SpecEmi(0x7FFF, 0, 0);
    PolygonAttr(0, 0, 3, 0, 0x1F, 0);
    if (self->unk_2AA == 3) {
        Model model;

        Model_Copy(&model, &self->unk_798);
        func_ov004_02201ee4(self, 6, 0xA, &model, self->unk_66C, 0.1f, mtx, self->unk_95C, 0.0f - self->unk_95C);
        func_0208b1bc(&model);
    } else if (self->unk_2AA == 7) {
        Model model;

        Model_Copy(&model, &self->unk_798);
        func_ov004_02201ee4(self, 6, 0xA, &model, self->unk_66C, 0.1f, mtx, self->unk_95C, 0.0f - self->unk_95C);
        func_0208b1bc(&model);
    }
    for (i = 0; i < 2; i++) {
        if (self->entries[i].unk_25) {
            func_ov004_022031f8(self, self->entries[i].unk_28, &self->unk_898[i], i);
            func_ov004_02203780(self, 6, 0xE, self->unk_614, mtx, &self->unk_898[i]);
        }
    }
    func_020bcb7c(&view);
    func_020bd084(&view, &view, 0, 0, 0);
    func_020bcc34(&view, mtx, &view);
    func_0208bd68(&self->unk_778);
    {
        Model model;

        Model_Copy(&model, &self->unk_778);
        func_ov004_02201820(self, 1, 0, &model, self->unk_614, 0.2f, &view);
        func_0208b1bc(&model);
    }
    func_ov004_02201030(self, 6, 0x15, &data_ov004_022043dc, data_ov004_02204384, mtx);
    func_ov004_02201030(self, 6, 0x14, &data_ov004_022043dc, data_ov004_022043b0, mtx);
    func_ov004_02201030(self, 6, 0xE, &self->unk_5C8, self->unk_6F0, mtx);
}
