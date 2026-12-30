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

extern u8 data_020fdf08[];
extern u8 data_020fea78[];
void func_01ff9878(Buffer *);
void func_01ff987c(Buffer *);
s32 func_01ff9880(Buffer *, void *, void *);
s32 func_01ff98f8(Buffer *);
void func_0200792c(void *);
void func_0202635c(void *);
void func_02026410(void *, s32, s32, s32);
void func_02026cbc(void *, s32);
void func_02026db4(void *);
void func_02026eec(void *, s32);
void func_020271bc(void *, s32, s32);
void func_020650e0(Obj *);
void func_02065254(Obj *);
s32 func_020833ec(void *, s32, s16, void *, void *, Buffer *);
s32 func_0208394c(void *, s32, s16, s32, s32);
void func_02085dac(void *);
s32 func_0208b5ac(Part *, void *, s32, Buffer *);
extern u8 data_ov006_02200f94[];
extern u8 data_ov006_02200fb0[];
extern u8 data_ov006_02200fcc[];
extern u8 data_ov006_02200fd8[];
extern u8 data_ov006_02200fe4[];
extern u8 data_ov006_02200fec[];
extern u8 data_ov006_02200ff8[];
extern u8 data_ov006_02201000[];
extern u8 data_ov006_02201010[];
extern u8 data_ov006_0220101c[];
extern u8 data_ov006_02201028[];
extern u8 data_ov006_02201030[];
extern u8 data_ov006_0220103c[];
extern u8 data_ov006_02201044[];
extern u8 data_ov006_02201054[];
void func_02007a44(void *, s32);
void func_020d0504(char *, void *, s32);
void func_ov006_021fcd28(Obj *);
void func_ov006_021fdc04(Obj *);
void func_ov006_021fe6e4(Obj *);

static inline void SetVisiblePlane(s32 plane) {
    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | (plane << 8);
}

static inline void SetVisiblePlaneSub(s32 plane) {
    *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | (plane << 8);
}

s32 func_ov006_021fcd54(Obj *self) {
    Buffer file;
    char name[0x100];
    int i;

    func_02026db4(self->unk_00C);
    func_02026eec(self->unk_00C, 0x1B);
    func_ov006_021fcd28(self);
    SetVisiblePlane(0);
    SetVisiblePlaneSub(0x18);
    *(volatile u16 *) 0x04001008 = (*(volatile u16 *) 0x04001008 & ~3) | 2;
    *(volatile u32 *) 0x04000000 &= ~0xE000;
    *(volatile u32 *) 0x04001000 &= ~0xE000;
    *(volatile u16 *) 0x04000048 &= ~0x3F;
    *(volatile u16 *) 0x04001048 &= ~0x3F;
    func_0200792c(data_020fdf08);
    func_02007a44(data_020fdf08, 0);
    func_020650e0(self);
    func_02065254(self);
    SetVisiblePlane(0);
    SetVisiblePlaneSub(0x18);
    func_01ff9878(&file);
    func_01ff9880(&file, data_ov006_02200f94, data_ov006_02200fb0);
    for (i = 0; i < 3; i++) {
        func_020d0504(name, data_ov006_02200fcc, i + 1);
        func_020833ec(data_020fea78, 6, i + 0xA, name, 0, &file);
        func_0208394c(data_020fea78, 6, i + 0xA, -1, -1);
    }
    func_020833ec(data_020fea78, 6, 0xF, data_ov006_02200fd8, data_ov006_02200fe4, &file);
    func_0208394c(data_020fea78, 6, 0xF, -1, -1);
    func_020833ec(data_020fea78, 6, 0x10, data_ov006_02200fec, data_ov006_02200ff8, &file);
    func_0208394c(data_020fea78, 6, 0x10, -1, -1);
    func_020833ec(data_020fea78, 6, 0x11, data_ov006_02201000, data_ov006_02201010, &file);
    func_0208394c(data_020fea78, 6, 0x11, -1, -1);
    func_020833ec(data_020fea78, 6, 0x12, data_ov006_0220101c, data_ov006_02201028, &file);
    func_0208394c(data_020fea78, 6, 0x12, -1, -1);
    func_020833ec(data_020fea78, 6, 0x13, data_ov006_02201030, data_ov006_0220103c, &file);
    func_0208394c(data_020fea78, 6, 0x13, -1, -1);
    func_0208b5ac(&self->unk_4F0, data_ov006_02201044, 6, &file);
    func_0208b5ac(&self->unk_510, data_ov006_02201054, 6, &file);
    func_01ff98f8(&file);
    func_01ff987c(&file);
    func_02085dac(data_020fea78);
    func_0202635c(self->unk_00C);
    func_02026410(self->unk_00C, 0x27, 5, 0);
    func_02026cbc(self->unk_00C, 0x3C);
    self->unk_2ED = 0;
    func_ov006_021fe6e4(self);
    func_ov006_021fdc04(self);
    func_020271bc(self->unk_00C, 0x64, 0x3EBF);
    return 1;
}
