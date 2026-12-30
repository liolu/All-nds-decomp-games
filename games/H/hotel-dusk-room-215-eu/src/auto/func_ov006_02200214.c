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

extern u8 data_02100ee8[];
extern u8 data_02101a58[];
void func_01ff9878(Buffer *);
void func_01ff987c(Buffer *);
s32 func_01ff9880(Buffer *, void *, void *);
s32 func_01ff98f8(Buffer *);
void func_020079d8(void *);
void func_02027280(void *);
void func_02027334();
void func_02027c78(void *, s32);
void func_02027d70(void *);
void func_02027ea8(void *, s32);
void func_02028178(void *, s32, s32);
void func_02065b1c(Obj *);
void func_02065c90(Obj *);
s32 func_020847b0(void *, s32, s16, void *, void *, Buffer *);
s32 func_02084d10(void *, s32, s16, s32, s32);
void func_02087170(void *);
s32 func_0208ccf4(Part *, void *, s32, Buffer *);
extern u8 data_ov006_02204454[];
extern u8 data_ov006_02204470[];
extern u8 data_ov006_0220448c[];
extern u8 data_ov006_02204498[];
extern u8 data_ov006_022044a4[];
extern u8 data_ov006_022044ac[];
extern u8 data_ov006_022044b8[];
extern u8 data_ov006_022044c0[];
extern u8 data_ov006_022044d0[];
extern u8 data_ov006_022044dc[];
extern u8 data_ov006_022044e8[];
extern u8 data_ov006_022044f0[];
extern u8 data_ov006_022044fc[];
extern u8 data_ov006_02204504[];
extern u8 data_ov006_02204514[];
void func_02007af0(void *, s32);
void func_020d23c0(char *, void *, s32);
void func_ov006_022001e8(Obj *);
void func_ov006_022010cc(Obj *);
void func_ov006_02201bac(Obj *);

static inline void SetVisiblePlane(s32 plane) {
    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | (plane << 8);
}

static inline void SetVisiblePlaneSub(s32 plane) {
    *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | (plane << 8);
}

s32 func_ov006_02200214(Obj *self) {
    Buffer file;
    char name[0x100];
    int i;

    func_02027d70(self->unk_00C);
    func_02027ea8(self->unk_00C, 0x1B);
    func_ov006_022001e8(self);
    SetVisiblePlane(0);
    SetVisiblePlaneSub(0x18);
    *(volatile u16 *) 0x04001008 = (*(volatile u16 *) 0x04001008 & ~3) | 2;
    *(volatile u32 *) 0x04000000 &= ~0xE000;
    *(volatile u32 *) 0x04001000 &= ~0xE000;
    *(volatile u16 *) 0x04000048 &= ~0x3F;
    *(volatile u16 *) 0x04001048 &= ~0x3F;
    func_020079d8(data_02100ee8);
    func_02007af0(data_02100ee8, 0);
    func_02065b1c(self);
    func_02065c90(self);
    SetVisiblePlane(0);
    SetVisiblePlaneSub(0x18);
    func_01ff9878(&file);
    func_01ff9880(&file, data_ov006_02204454, data_ov006_02204470);
    for (i = 0; i < 3; i++) {
        func_020d23c0(name, data_ov006_0220448c, i + 1);
        func_020847b0(data_02101a58, 6, i + 0xA, name, 0, &file);
        func_02084d10(data_02101a58, 6, i + 0xA, -1, -1);
    }
    func_020847b0(data_02101a58, 6, 0xF, data_ov006_02204498, data_ov006_022044a4, &file);
    func_02084d10(data_02101a58, 6, 0xF, -1, -1);
    func_020847b0(data_02101a58, 6, 0x10, data_ov006_022044ac, data_ov006_022044b8, &file);
    func_02084d10(data_02101a58, 6, 0x10, -1, -1);
    func_020847b0(data_02101a58, 6, 0x11, data_ov006_022044c0, data_ov006_022044d0, &file);
    func_02084d10(data_02101a58, 6, 0x11, -1, -1);
    func_020847b0(data_02101a58, 6, 0x12, data_ov006_022044dc, data_ov006_022044e8, &file);
    func_02084d10(data_02101a58, 6, 0x12, -1, -1);
    func_020847b0(data_02101a58, 6, 0x13, data_ov006_022044f0, data_ov006_022044fc, &file);
    func_02084d10(data_02101a58, 6, 0x13, -1, -1);
    func_0208ccf4(&self->unk_4F0, data_ov006_02204504, 6, &file);
    func_0208ccf4(&self->unk_510, data_ov006_02204514, 6, &file);
    func_01ff98f8(&file);
    func_01ff987c(&file);
    func_02087170(data_02101a58);
    func_02027280(self->unk_00C);
    func_02027334(self->unk_00C, 0x27, 5, 0, -1);
    func_02027c78(self->unk_00C, 0x3C);
    self->unk_2ED = 0;
    func_ov006_02201bac(self);
    func_ov006_022010cc(self);
    func_02028178(self->unk_00C, 0x64, 0x3EBF);
    return 1;
}
