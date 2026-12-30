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

extern u8 data_020fdc6c[];
extern u8 data_020fde48[];
extern u8 data_020fe9bc[];
extern u8 data_02101f88[];
extern u8 data_0210c074[];
void func_020079cc(void *);
void func_0200791c(void *);
void func_020079ec(void *, s32);
void func_0200afb0(void *);
void func_02026f14(void *, s32);
void func_0202784c(void *);
void func_02027c40(void *);
void func_0206585c(Obj *);
void func_02083478(void *, s32, s32);
s32 func_02084140(void *, s32, s16);
s32 func_02084974(void *, s32, s16, s32, u8);
void func_02089c84(void *, u8, u8, u8);
void func_0208ad44(void *, s32);
void func_0208b3e0(void *, s32);
void func_0208cd80(Part *);
void func_01ff98f8(Buffer *);
void func_ov006_021fd794(Obj *);

s32 func_ov006_021fdb44(Obj *self) {
    int i;

    func_0202784c(self->unk_00C);
    func_ov006_021fd794(self);
    func_02089c84(self->unk_53C, 0, 0, 0);
    func_020079ec(data_020fde48, 0x10);
    func_020079cc(data_020fde48);
    for (i = 0; i < 3; i++) {
        func_02084974(data_020fe9bc, 6, i + 0xA, 1, 1);
        func_02084140(data_020fe9bc, 6, i + 0xA);
    }
    func_02084974(data_020fe9bc, 6, 0xF, 1, 1);
    func_02084140(data_020fe9bc, 6, 0xF);
    func_02084974(data_020fe9bc, 6, 0x10, 1, 1);
    func_02084140(data_020fe9bc, 6, 0x10);
    func_02084974(data_020fe9bc, 6, 0x11, 1, 1);
    func_02084140(data_020fe9bc, 6, 0x11);
    func_02084974(data_020fe9bc, 6, 0x12, 1, 1);
    func_02084140(data_020fe9bc, 6, 0x12);
    func_02084974(data_020fe9bc, 6, 0x13, 1, 1);
    func_02084140(data_020fe9bc, 6, 0x13);
    func_02084974(data_020fe9bc, 1, 0, 1, 1);
    func_02084140(data_020fe9bc, 1, 0);
    func_02084974(data_020fe9bc, 1, 1, 1, 1);
    func_02084140(data_020fe9bc, 1, 1);
    func_02084974(data_020fe9bc, 1, 2, 1, 1);
    func_02084140(data_020fe9bc, 1, 2);
    func_02026f14(self->unk_00C, -1);
    func_0208cd80(&self->unk_510);
    func_0208cd80(&self->unk_4F0);
    func_01ff98f8(&self->unk_6A4);
    func_0206585c(self);
    func_0200791c(data_020fde48);
    func_0208ad44(data_02101f88, 0);
    func_0208ad44(data_02101f88, 1);
    func_02083478(data_0210c074, 0, 0xC);
    func_02083478(data_0210c074, 1, 0xC);
    func_0208b3e0(data_02101f88, 1);
    func_02027c40(self->unk_00C);
    func_0200afb0(data_020fdc6c);
    return 1;
}
