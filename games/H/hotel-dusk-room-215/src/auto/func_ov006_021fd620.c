#include "m2c.h"

typedef struct {
    s32 x, y, z;
} Vec3;

typedef struct {
    u8 unk_00[0x110];
} Buffer;

typedef struct {
    s32 unk_00[8];
} Part;

typedef struct {
    Vec3 pos;
    Vec3 unk_0C;
    f32 unk_18;
    f32 unk_1C;
    f32 unk_20;
    f32 unk_24;
} Entry;

typedef struct {
    u8 pad_000[0xC];
    u8 unk_00C[0x29C];
    s16 unk_2A8;
    s16 unk_2AA;
    u8 pad_2AC[4];
    Vec3 eye;
    u8 pad_2BC[0x31];
    u8 unk_2ED;
    u8 pad_2EE[2];
    Vec3 unk_2F0[6];
    u8 pad_338[0x48];
    Vec3 unk_380[6];
    u8 pad_3C8[0x88];
    Entry unk_450;
    u8 pad_478[0x20];
    f32 unk_498;
    u8 pad_49C[0x54];
    Part unk_4F0;
    Part unk_510;
    u8 pad_530[4];
    s32 unk_534;
    f32 unk_538;
    u8 unk_53C[0x168];
    Buffer unk_6A4;
} Obj;

extern u8 data_020fd85a[];
s32 func_020097dc(void *);
s32 func_02009920(void *);
s32 func_02009960(void *);
void func_01ff8808(Vec3 *, Vec3 *);
void func_01ff883c(Vec3 *, Vec3 *);
void func_01ff8870(Vec3 *, const Vec3 *);
void func_01ff8920(Vec3 *, Vec3 *, Vec3 *);
s32 func_ov006_021ffcdc(Obj *, Vec3 *, s32, s32);
s32 func_ov006_021ffecc(Obj *, Vec3 *, Vec3 *, Vec3 *, Vec3 *, Entry);
s32 func_ov006_021fffd0(Obj *, Vec3 *, Vec3 *, Vec3 *, Vec3 *);
extern u8 data_020fdc60[];
extern const Vec3 data_ov006_02200e38;
void func_0200a060(void *, s32, s32);
f32 func_020254c8(void *, Vec3, Vec3, Vec3);
f32 func_020258fc(void *, f32, f32);
void func_020264d8(void *, s32);
void func_02026b98(void *, s32);

void func_ov006_021fd620(Obj *self) {
    s16 x = func_02009920(data_020fd85a);
    s16 y = func_02009960(data_020fd85a);
    Vec3 dir;
    Vec3 hit;
    Vec3 from;
    Vec3 center;
    Vec3 to;
    f32 angle;

    func_ov006_021ffcdc(self, &dir, x, y);
    func_01ff8870(&dir, &data_ov006_02200e38);
    func_01ff8808(&dir, &self->eye);
    hit.x = 0;
    hit.y = 0;
    hit.z = 0;
    func_ov006_021fffd0(self, &self->eye, &dir, &hit, self->unk_2F0);
    func_01ff883c(&hit, &self->unk_450.unk_0C);
    hit.x += 0x1000;
    from.x   = 0x1000;
    from.y   = 0;
    from.z   = 0x1000;
    center.x = 0;
    center.y = 0;
    center.z = 0x1000;
    to.x     = hit.x * 2;
    to.y     = 0;
    to.z     = hit.y * 2;
    angle    = self->unk_450.unk_24 + (0.0f - func_020254c8(self->unk_00C, from, center, to)) - 0.1f;
    angle    = func_020258fc(self->unk_00C, angle, 6.2831855f);
    if (angle > 2.7646017f) {
        self->unk_538 += 0.001f;
        angle = 2.7394691f;
    } else if (angle < 2.2619467f) {
        self->unk_538 += 0.001f;
        angle = 2.2870796f;
    }
    if ((angle - self->unk_450.unk_20) * (angle - self->unk_450.unk_20) > 0.0f && hit.x > self->unk_450.pos.x) {
        self->unk_538 += 0.015f;
    }
    self->unk_450.unk_20 = angle;
    self->unk_498        = angle;
    if (self->unk_538 > 0.35f) {
        self->unk_2A8 = 2;
        self->unk_2AA = 0;
        func_02026b98(self->unk_00C, 0x3C);
        func_020264d8(self->unk_00C, -1);
        func_0200a060(data_020fdc60, 1, 0x1D);
    } else if (!(self->unk_538 > 0.34f) && self->unk_538 > 0.3f) {
        if (self->unk_534 == 1) {
            func_0200a060(data_020fdc60, 0, 0x1D);
        }
        self->unk_534 = 2;
    }
    if (self->unk_534 == 0) {
        self->unk_534 = 1;
        func_0200a060(data_020fdc60, 0, 0x1D);
    }
}
