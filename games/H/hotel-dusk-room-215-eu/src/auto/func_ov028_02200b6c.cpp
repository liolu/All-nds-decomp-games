#include "m2c.h"

typedef struct {
    s32 x, y, z;
} Vec3;

typedef struct {
    f32 x, y, z;
} Vec3f;

typedef struct {
    u8 unk_00[0x110];
} Buffer;

typedef struct {
    s32 unk_00[8];
    Vec3f pos;
    Vec3f rot;
} Part;

struct Node {
    virtual void unk_00();
    virtual void unk_04();
};

typedef struct {
    u8 pad_000[0xC];
    u8 unk_00C[0x2A4];
    Vec3 eye;
    Vec3 target;
    Vec3 side;
    Vec3 up;
    u8 camera[0x164];
    u8 ready;
    u8 pad_445[3];
    Part unk_448;
    Part unk_480;
    Part unk_4B8;
    Vec3f angle;
    Vec3f eyePos;
    Vec3f targetPos;
    u8 pad_514[0xC];
    Vec3 unk_520;
    Vec3 unk_52C;
    u8 pad_538[0x40];
    s32 unk_578;
    s32 unk_57C;
    Vec3 unk_580;
    u8 pad_58C[4];
    s32 unk_590;
    s32 unk_594;
    s32 unk_598;
    u8 pad_59C[8];
    s16 unk_5A4;
    s16 unk_5A6;
    s32 unk_5A8;
    s32 unk_5AC;
    u16 unk_5B0;
    u16 unk_5B2;
    s16 unk_5B4;
    u8 pad_5B6[2];
    Buffer file;
    Node *node;
    u8 hasNode;
} Obj;

extern "C" {
extern u8 data_02100ee8[];
extern u8 data_02101a58[];
extern u8 data_02100d78[];
extern u8 data_02101140[];
extern u8 data_02105024[];
void func_02007a88(void *);
void func_020079d8(void *);
void func_02007aa8(void *, s32);
void func_02009e1c(void *, s32);
void func_0200a3b8(void *, s32, s32, s32);
void func_0200a52c(void *, s16, s16, s32, s16);
void func_02027570(void *, s32);
void func_02027e70(void *);
void func_02028264(void *);
void func_02065b84(Obj *);
s32 func_0208033c(void *, s32);
s32 func_02084c34(void *, s32, s16);
s32 func_02085468(void *, s32, s16, s32, u8);
void func_0208a778(void *, u8, u8, u8);
void func_0208b83c(void *, s32);
void func_0208bc08(void *, s32);
void func_0208cd2c(Part *);

s32 func_ov028_02200b6c(Obj *self) {
    s32 i;

    func_02027e70(self->unk_00C);
    func_0208a778(self->camera, 0, 0, 0);
    func_02007aa8(data_02100ee8, 0x10);
    func_02007a88(data_02100ee8);
    func_0200a3b8(data_02101140, -1, 0xA, 8);
    func_02009e1c(data_02101140, 0xA);
    func_0200a52c(data_02101140, 4, 0, 1, 0x30);
    func_02027570(self->unk_00C, -1);
    func_0208033c(data_02100d78, 8);
    if (self->hasNode && self->node != NULL) {
        self->node->unk_04();
    }
    for (i = 0; i < 2; i = (s16) (i + 1)) {
        func_02085468(data_02101a58, 6, i, 1, 1);
        func_02084c34(data_02101a58, 6, i);
    }
    func_02085468(data_02101a58, 6, 0xB, 1, 1);
    func_02084c34(data_02101a58, 6, 0xB);
    func_02085468(data_02101a58, 6, 0xC, 1, 1);
    func_02084c34(data_02101a58, 6, 0xC);
    func_02085468(data_02101a58, 6, 0xD, 1, 1);
    func_02084c34(data_02101a58, 6, 0xD);
    func_02085468(data_02101a58, 6, 0xE, 1, 1);
    func_02084c34(data_02101a58, 6, 0xE);
    func_02085468(data_02101a58, 6, 1, 1, 1);
    func_02084c34(data_02101a58, 6, 1);
    func_02085468(data_02101a58, 6, 2, 1, 1);
    func_02084c34(data_02101a58, 6, 2);
    func_02085468(data_02101a58, 6, 3, 1, 1);
    func_02084c34(data_02101a58, 6, 3);
    func_02085468(data_02101a58, 6, 4, 1, 1);
    func_02084c34(data_02101a58, 6, 4);
    func_02085468(data_02101a58, 6, 5, 1, 1);
    func_02084c34(data_02101a58, 6, 5);
    func_02085468(data_02101a58, 6, 6, 1, 1);
    func_02084c34(data_02101a58, 6, 6);
    func_02085468(data_02101a58, 6, 7, 1, 1);
    func_02084c34(data_02101a58, 6, 7);
    func_02085468(data_02101a58, 6, 8, 1, 1);
    func_02084c34(data_02101a58, 6, 8);
    func_02085468(data_02101a58, 6, 9, 1, 1);
    func_02084c34(data_02101a58, 6, 9);
    func_02085468(data_02101a58, 6, 0xA, 1, 1);
    func_02084c34(data_02101a58, 6, 0xA);
    func_02028264(self->unk_00C);
    func_0208cd2c(&self->unk_448);
    func_0208cd2c(&self->unk_4B8);
    func_0208cd2c(&self->unk_480);
    func_02065b84(self);
    func_020079d8(data_02100ee8);
    func_0208b83c(data_02105024, 0);
    func_0208b83c(data_02105024, 1);
    func_0208bc08(data_02105024, 1);
    return 1;
}
}
