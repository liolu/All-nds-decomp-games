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

extern u8 data_020fdd18[];
extern u8 data_020fdf08[];
extern u8 data_020fea78[];
extern u8 data_02102044[];
extern u8 data_0210bc88[];
void func_020079dc(void *);
void func_0200792c(void *);
void func_020079fc(void *, s32);
void func_0200b0c8(void *);
void func_020265f8(void *, s32);
void func_02026eb4(void *);
void func_020272a8(void *);
void func_02065148(Obj *);
void func_02082ba8(void *, s32, s32);
s32 func_02083870(void *, s32, s16);
s32 func_020840a4(void *, s32, s16, s32, u8);
void func_020893b4(void *, u8, u8, u8);
void func_0208a3ac(void *, s32);
void func_0208aafc(void *, s32);
void func_0208b5e4(Part *);
void func_01ff98f8(Buffer *);
void func_ov006_021fcd28(Obj *);

s32 func_ov006_021fd0d0(Obj *self) {
    int i;

    func_02026eb4(self->unk_00C);
    func_ov006_021fcd28(self);
    func_020893b4(self->unk_53C, 0, 0, 0);
    func_020079fc(data_020fdf08, 0x10);
    func_020079dc(data_020fdf08);
    for (i = 0; i < 3; i++) {
        func_020840a4(data_020fea78, 6, i + 0xA, 1, 1);
        func_02083870(data_020fea78, 6, i + 0xA);
    }
    func_020840a4(data_020fea78, 6, 0xF, 1, 1);
    func_02083870(data_020fea78, 6, 0xF);
    func_020840a4(data_020fea78, 6, 0x10, 1, 1);
    func_02083870(data_020fea78, 6, 0x10);
    func_020840a4(data_020fea78, 6, 0x11, 1, 1);
    func_02083870(data_020fea78, 6, 0x11);
    func_020840a4(data_020fea78, 6, 0x12, 1, 1);
    func_02083870(data_020fea78, 6, 0x12);
    func_020840a4(data_020fea78, 6, 0x13, 1, 1);
    func_02083870(data_020fea78, 6, 0x13);
    func_020840a4(data_020fea78, 1, 0, 1, 1);
    func_02083870(data_020fea78, 1, 0);
    func_020840a4(data_020fea78, 1, 1, 1, 1);
    func_02083870(data_020fea78, 1, 1);
    func_020840a4(data_020fea78, 1, 2, 1, 1);
    func_02083870(data_020fea78, 1, 2);
    func_020265f8(self->unk_00C, -1);
    func_0208b5e4(&self->unk_510);
    func_0208b5e4(&self->unk_4F0);
    func_01ff98f8(&self->unk_6A4);
    func_02065148(self);
    func_0200792c(data_020fdf08);
    func_0208a3ac(data_02102044, 0);
    func_0208a3ac(data_02102044, 1);
    func_02082ba8(data_0210bc88, 0, 0xC);
    func_02082ba8(data_0210bc88, 1, 0xC);
    func_0208aafc(data_02102044, 1);
    func_020272a8(self->unk_00C);
    func_0200b0c8(data_020fdd18);
    return 1;
}
