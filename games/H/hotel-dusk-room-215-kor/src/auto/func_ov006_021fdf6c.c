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

extern u8 data_020fdc9a[];
s32 func_020097b4(void *);
s32 func_020098f8(void *);
s32 func_02009938(void *);
void func_01ff8808(Vec3 *, Vec3 *);
void func_01ff883c(Vec3 *, Vec3 *);
void func_01ff8870(Vec3 *, const Vec3 *);
void func_01ff8920(Vec3 *, Vec3 *, Vec3 *);
s32 func_ov006_022007d0(Obj *, Vec3 *, s32, s32);
s32 func_ov006_022009c0(Obj *, Vec3 *, Vec3 *, Vec3 *, Vec3 *, Entry);
s32 func_ov006_02200ac4(Obj *, Vec3 *, Vec3 *, Vec3 *, Vec3 *);
extern const Vec3 data_ov006_02201910;
void func_ov006_021fe114(Obj *);

s32 func_ov006_021fdf6c(Obj *self) {
    s16 x = func_020098f8(data_020fdc9a);
    s16 y = func_02009938(data_020fdc9a);
    Vec3 dir;
    Vec3 hit;
    Vec3 diff;

    func_ov006_022007d0(self, &dir, x, y);
    func_01ff8870(&dir, &data_ov006_02201910);
    func_01ff8808(&dir, &self->eye);
    hit.x = 0;
    hit.y = 0;
    hit.z = 0;
    switch (self->unk_2AA) {
        case 0:
            self->unk_2AA = 1;
            break;
        case 1:
            if (self->unk_2ED == 0) {
                if (func_020097b4(data_020fdc9a)) {
                    if (func_ov006_022009c0(self, &self->eye, &dir, &hit, self->unk_380, self->unk_450)) {
                        self->unk_2ED = 1;
                        func_01ff8920(&diff, &hit, &self->unk_450.pos);
                        self->unk_450.unk_0C.x = diff.x;
                        self->unk_450.unk_0C.y = diff.y;
                        self->unk_450.unk_0C.z = diff.z;
                        self->unk_450.unk_24   = self->unk_450.unk_20;
                    }
                }
            } else if (func_020097b4(data_020fdc9a)) {
                func_ov006_021fe114(self);
                if (func_ov006_022009c0(self, &self->eye, &dir, &hit, self->unk_380, self->unk_450) == 0) {
                    self->unk_2ED = 0;
                }
            } else {
                self->unk_2ED = 0;
            }
            break;
    }
    return 0;
}
