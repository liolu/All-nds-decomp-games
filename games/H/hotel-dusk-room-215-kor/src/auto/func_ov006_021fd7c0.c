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

extern u8 data_020fde48[];
extern u8 data_020fe9bc[];
void func_01ff9878(Buffer *);
void func_01ff987c(Buffer *);
s32 func_01ff9880(Buffer *, void *, void *);
s32 func_01ff98f8(Buffer *);
void func_0200791c(void *);
void func_02026c24(void *);
void func_02026cd8();
void func_02027654(void *, s32);
void func_0202774c(void *);
void func_02027884(void *, s32);
void func_02027b54(void *, s32, s32);
void func_020657f4(Obj *);
void func_02065968(Obj *);
s32 func_02083cbc(void *, s32, s16, void *, void *, Buffer *);
s32 func_0208421c(void *, s32, s16, s32, s32);
void func_0208667c(void *);
s32 func_0208cd48(Part *, void *, s32, Buffer *);
extern u8 data_ov006_02201990[];
extern u8 data_ov006_022019ac[];
extern u8 data_ov006_022019c8[];
extern u8 data_ov006_022019d4[];
extern u8 data_ov006_022019e0[];
extern u8 data_ov006_022019e8[];
extern u8 data_ov006_022019f4[];
extern u8 data_ov006_022019fc[];
extern u8 data_ov006_02201a0c[];
extern u8 data_ov006_02201a18[];
extern u8 data_ov006_02201a24[];
extern u8 data_ov006_02201a2c[];
extern u8 data_ov006_02201a38[];
extern u8 data_ov006_02201a40[];
extern u8 data_ov006_02201a50[];
void func_02007a34(void *, s32);
void func_020d066c(char *, void *, s32);
void func_ov006_021fd794(Obj *);
void func_ov006_021fe678(Obj *);
void func_ov006_021ff158(Obj *);

static inline void SetVisiblePlane(s32 plane) {
    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | (plane << 8);
}

static inline void SetVisiblePlaneSub(s32 plane) {
    *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | (plane << 8);
}

s32 func_ov006_021fd7c0(Obj *self) {
    Buffer file;
    char name[0x100];
    int i;

    func_0202774c(self->unk_00C);
    func_02027884(self->unk_00C, 0x1B);
    func_ov006_021fd794(self);
    SetVisiblePlane(0);
    SetVisiblePlaneSub(0x18);
    *(volatile u16 *) 0x04001008 = (*(volatile u16 *) 0x04001008 & ~3) | 2;
    *(volatile u32 *) 0x04000000 &= ~0xE000;
    *(volatile u32 *) 0x04001000 &= ~0xE000;
    *(volatile u16 *) 0x04000048 &= ~0x3F;
    *(volatile u16 *) 0x04001048 &= ~0x3F;
    func_0200791c(data_020fde48);
    func_02007a34(data_020fde48, 0);
    func_020657f4(self);
    func_02065968(self);
    SetVisiblePlane(0);
    SetVisiblePlaneSub(0x18);
    func_01ff9878(&file);
    func_01ff9880(&file, data_ov006_02201990, data_ov006_022019ac);
    for (i = 0; i < 3; i++) {
        func_020d066c(name, data_ov006_022019c8, i + 1);
        func_02083cbc(data_020fe9bc, 6, i + 0xA, name, 0, &file);
        func_0208421c(data_020fe9bc, 6, i + 0xA, -1, -1);
    }
    func_02083cbc(data_020fe9bc, 6, 0xF, data_ov006_022019d4, data_ov006_022019e0, &file);
    func_0208421c(data_020fe9bc, 6, 0xF, -1, -1);
    func_02083cbc(data_020fe9bc, 6, 0x10, data_ov006_022019e8, data_ov006_022019f4, &file);
    func_0208421c(data_020fe9bc, 6, 0x10, -1, -1);
    func_02083cbc(data_020fe9bc, 6, 0x11, data_ov006_022019fc, data_ov006_02201a0c, &file);
    func_0208421c(data_020fe9bc, 6, 0x11, -1, -1);
    func_02083cbc(data_020fe9bc, 6, 0x12, data_ov006_02201a18, data_ov006_02201a24, &file);
    func_0208421c(data_020fe9bc, 6, 0x12, -1, -1);
    func_02083cbc(data_020fe9bc, 6, 0x13, data_ov006_02201a2c, data_ov006_02201a38, &file);
    func_0208421c(data_020fe9bc, 6, 0x13, -1, -1);
    func_0208cd48(&self->unk_4F0, data_ov006_02201a40, 6, &file);
    func_0208cd48(&self->unk_510, data_ov006_02201a50, 6, &file);
    func_01ff98f8(&file);
    func_01ff987c(&file);
    func_0208667c(data_020fe9bc);
    func_02026c24(self->unk_00C);
    func_02026cd8(self->unk_00C, 0x27, 5, 0, -1);
    func_02027654(self->unk_00C, 0x3C);
    self->unk_2ED = 0;
    func_ov006_021ff158(self);
    func_ov006_021fe678(self);
    func_02027b54(self->unk_00C, 0x64, 0x3EBF);
    return 1;
}
