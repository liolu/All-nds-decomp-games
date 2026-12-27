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

extern u8 data_020fda08[];
extern u8 data_020fe578[];
void func_01ff9878(Buffer *);
void func_01ff987c(Buffer *);
s32 func_01ff9880(Buffer *, void *, void *);
s32 func_01ff98f8(Buffer *);
void func_02007944(void *);
void func_0202627c(void *);
void func_02026330(void *, s32, s32, s32);
void func_02026bdc(void *, s32);
void func_02026cd4(void *);
void func_02026e0c(void *, s32);
void func_020270dc(void *, s32, s32);
void func_02064c2c(Obj *);
void func_02064da0(Obj *);
s32 func_02082f9c(void *, s32, s16, void *, void *, Buffer *);
s32 func_020834fc(void *, s32, s16, s32, s32);
void func_0208595c(void *);
s32 func_0208b4e0(Part *, void *, s32, Buffer *);
extern u8 data_ov006_02200f14[];
extern u8 data_ov006_02200f30[];
extern u8 data_ov006_02200f4c[];
extern u8 data_ov006_02200f58[];
extern u8 data_ov006_02200f64[];
extern u8 data_ov006_02200f6c[];
extern u8 data_ov006_02200f78[];
extern u8 data_ov006_02200f80[];
extern u8 data_ov006_02200f90[];
extern u8 data_ov006_02200f9c[];
extern u8 data_ov006_02200fa8[];
extern u8 data_ov006_02200fb0[];
extern u8 data_ov006_02200fbc[];
extern u8 data_ov006_02200fc4[];
extern u8 data_ov006_02200fd4[];
void func_02007a5c(void *, s32);
void func_020d0218(char *, void *, s32);
void func_ov006_021fcca8(Obj *);
void func_ov006_021fdb84(Obj *);
void func_ov006_021fe664(Obj *);

static inline void SetVisiblePlane(s32 plane) {
    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | (plane << 8);
}

static inline void SetVisiblePlaneSub(s32 plane) {
    *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | (plane << 8);
}

s32 func_ov006_021fccd4(Obj *self) {
    Buffer file;
    char name[0x100];
    int i;

    func_02026cd4(self->unk_00C);
    func_02026e0c(self->unk_00C, 0x1B);
    func_ov006_021fcca8(self);
    SetVisiblePlane(0);
    SetVisiblePlaneSub(0x18);
    *(volatile u16 *) 0x04001008 = (*(volatile u16 *) 0x04001008 & ~3) | 2;
    *(volatile u32 *) 0x04000000 &= ~0xE000;
    *(volatile u32 *) 0x04001000 &= ~0xE000;
    *(volatile u16 *) 0x04000048 &= ~0x3F;
    *(volatile u16 *) 0x04001048 &= ~0x3F;
    func_02007944(data_020fda08);
    func_02007a5c(data_020fda08, 0);
    func_02064c2c(self);
    func_02064da0(self);
    SetVisiblePlane(0);
    SetVisiblePlaneSub(0x18);
    func_01ff9878(&file);
    func_01ff9880(&file, data_ov006_02200f14, data_ov006_02200f30);
    for (i = 0; i < 3; i++) {
        func_020d0218(name, data_ov006_02200f4c, i + 1);
        func_02082f9c(data_020fe578, 6, i + 0xA, name, 0, &file);
        func_020834fc(data_020fe578, 6, i + 0xA, -1, -1);
    }
    func_02082f9c(data_020fe578, 6, 0xF, data_ov006_02200f58, data_ov006_02200f64, &file);
    func_020834fc(data_020fe578, 6, 0xF, -1, -1);
    func_02082f9c(data_020fe578, 6, 0x10, data_ov006_02200f6c, data_ov006_02200f78, &file);
    func_020834fc(data_020fe578, 6, 0x10, -1, -1);
    func_02082f9c(data_020fe578, 6, 0x11, data_ov006_02200f80, data_ov006_02200f90, &file);
    func_020834fc(data_020fe578, 6, 0x11, -1, -1);
    func_02082f9c(data_020fe578, 6, 0x12, data_ov006_02200f9c, data_ov006_02200fa8, &file);
    func_020834fc(data_020fe578, 6, 0x12, -1, -1);
    func_02082f9c(data_020fe578, 6, 0x13, data_ov006_02200fb0, data_ov006_02200fbc, &file);
    func_020834fc(data_020fe578, 6, 0x13, -1, -1);
    func_0208b4e0(&self->unk_4F0, data_ov006_02200fc4, 6, &file);
    func_0208b4e0(&self->unk_510, data_ov006_02200fd4, 6, &file);
    func_01ff98f8(&file);
    func_01ff987c(&file);
    func_0208595c(data_020fe578);
    func_0202627c(self->unk_00C);
    func_02026330(self->unk_00C, 0x27, 5, 0);
    func_02026bdc(self->unk_00C, 0x3C);
    self->unk_2ED = 0;
    func_ov006_021fe664(self);
    func_ov006_021fdb84(self);
    func_020270dc(self->unk_00C, 0x64, 0x3EBF);
    return 1;
}
