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

extern u8 data_02100d0c[];
extern u8 data_02100ee8[];
extern u8 data_02101a58[];
extern u8 data_02105024[];
extern u8 data_0210f110[];
void func_02007a88(void *);
void func_020079d8(void *);
void func_02007aa8(void *, s32);
void func_0200b174(void *);
void func_02027570(void *, s32);
void func_02027e70(void *);
void func_02028264(void *);
void func_02065b84(Obj *);
void func_02083f6c(void *, s32, s32);
s32 func_02084c34(void *, s32, s16);
s32 func_02085468(void *, s32, s16, s32, u8);
void func_0208a778(void *, u8, u8, u8);
void func_0208b83c(void *, s32);
void func_0208bc08(void *, s32);
void func_0208cd2c(Part *);
void func_01ff98f8(Buffer *);
void func_ov006_022001e8(Obj *);

s32 func_ov006_02200598(Obj *self) {
    int i;

    func_02027e70(self->unk_00C);
    func_ov006_022001e8(self);
    func_0208a778(self->unk_53C, 0, 0, 0);
    func_02007aa8(data_02100ee8, 0x10);
    func_02007a88(data_02100ee8);
    for (i = 0; i < 3; i++) {
        func_02085468(data_02101a58, 6, i + 0xA, 1, 1);
        func_02084c34(data_02101a58, 6, i + 0xA);
    }
    func_02085468(data_02101a58, 6, 0xF, 1, 1);
    func_02084c34(data_02101a58, 6, 0xF);
    func_02085468(data_02101a58, 6, 0x10, 1, 1);
    func_02084c34(data_02101a58, 6, 0x10);
    func_02085468(data_02101a58, 6, 0x11, 1, 1);
    func_02084c34(data_02101a58, 6, 0x11);
    func_02085468(data_02101a58, 6, 0x12, 1, 1);
    func_02084c34(data_02101a58, 6, 0x12);
    func_02085468(data_02101a58, 6, 0x13, 1, 1);
    func_02084c34(data_02101a58, 6, 0x13);
    func_02085468(data_02101a58, 1, 0, 1, 1);
    func_02084c34(data_02101a58, 1, 0);
    func_02085468(data_02101a58, 1, 1, 1, 1);
    func_02084c34(data_02101a58, 1, 1);
    func_02085468(data_02101a58, 1, 2, 1, 1);
    func_02084c34(data_02101a58, 1, 2);
    func_02027570(self->unk_00C, -1);
    func_0208cd2c(&self->unk_510);
    func_0208cd2c(&self->unk_4F0);
    func_01ff98f8(&self->unk_6A4);
    func_02065b84(self);
    func_020079d8(data_02100ee8);
    func_0208b83c(data_02105024, 0);
    func_0208b83c(data_02105024, 1);
    func_02083f6c(data_0210f110, 0, 0xC);
    func_02083f6c(data_0210f110, 1, 0xC);
    func_0208bc08(data_02105024, 1);
    func_02028264(self->unk_00C);
    func_0200b174(data_02100d0c);
    return 1;
}
