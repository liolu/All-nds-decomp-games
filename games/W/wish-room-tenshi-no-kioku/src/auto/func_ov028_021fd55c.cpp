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
extern u8 data_020fdf08[];
extern u8 data_020fea78[];
extern u8 data_020fdd98[];
extern u8 data_020fe160[];
extern u8 data_02102044[];
void func_020079dc(void *);
void func_0200792c(void *);
void func_020079fc(void *, s32);
void func_02009d70(void *, s32);
void func_0200a30c(void *, s32, s32, s32);
void func_0200a480(void *, s16, s16, s32, s16);
void func_020265f8(void *, s32);
void func_02026eb4(void *);
void func_020272a8(void *);
void func_02065148(Obj *);
s32 func_0207ef78(void *, s32);
s32 func_02083870(void *, s32, s16);
s32 func_020840a4(void *, s32, s16, s32, u8);
void func_020893b4(void *, u8, u8, u8);
void func_0208a3ac(void *, s32);
void func_0208aafc(void *, s32);
void func_0208b5e4(Part *);

s32 func_ov028_021fd55c(Obj *self) {
    s32 i;

    func_02026eb4(self->unk_00C);
    func_020893b4(self->camera, 0, 0, 0);
    func_020079fc(data_020fdf08, 0x10);
    func_020079dc(data_020fdf08);
    func_0200a30c(data_020fe160, -1, 0xA, 8);
    func_02009d70(data_020fe160, 0xA);
    func_0200a480(data_020fe160, 4, 0, 1, 0x30);
    func_020265f8(self->unk_00C, -1);
    func_0207ef78(data_020fdd98, 8);
    if (self->hasNode && self->node != NULL) {
        self->node->unk_04();
    }
    for (i = 0; i < 2; i = (s16) (i + 1)) {
        func_020840a4(data_020fea78, 6, i, 1, 1);
        func_02083870(data_020fea78, 6, i);
    }
    func_020840a4(data_020fea78, 6, 0xB, 1, 1);
    func_02083870(data_020fea78, 6, 0xB);
    func_020840a4(data_020fea78, 6, 0xC, 1, 1);
    func_02083870(data_020fea78, 6, 0xC);
    func_020840a4(data_020fea78, 6, 0xD, 1, 1);
    func_02083870(data_020fea78, 6, 0xD);
    func_020840a4(data_020fea78, 6, 0xE, 1, 1);
    func_02083870(data_020fea78, 6, 0xE);
    func_020840a4(data_020fea78, 6, 1, 1, 1);
    func_02083870(data_020fea78, 6, 1);
    func_020840a4(data_020fea78, 6, 2, 1, 1);
    func_02083870(data_020fea78, 6, 2);
    func_020840a4(data_020fea78, 6, 3, 1, 1);
    func_02083870(data_020fea78, 6, 3);
    func_020840a4(data_020fea78, 6, 4, 1, 1);
    func_02083870(data_020fea78, 6, 4);
    func_020840a4(data_020fea78, 6, 5, 1, 1);
    func_02083870(data_020fea78, 6, 5);
    func_020840a4(data_020fea78, 6, 6, 1, 1);
    func_02083870(data_020fea78, 6, 6);
    func_020840a4(data_020fea78, 6, 7, 1, 1);
    func_02083870(data_020fea78, 6, 7);
    func_020840a4(data_020fea78, 6, 8, 1, 1);
    func_02083870(data_020fea78, 6, 8);
    func_020840a4(data_020fea78, 6, 9, 1, 1);
    func_02083870(data_020fea78, 6, 9);
    func_020840a4(data_020fea78, 6, 0xA, 1, 1);
    func_02083870(data_020fea78, 6, 0xA);
    func_020272a8(self->unk_00C);
    func_0208b5e4(&self->unk_448);
    func_0208b5e4(&self->unk_4B8);
    func_0208b5e4(&self->unk_480);
    func_02065148(self);
    func_0200792c(data_020fdf08);
    func_0208a3ac(data_02102044, 0);
    func_0208a3ac(data_02102044, 1);
    func_0208aafc(data_02102044, 1);
    return 1;
}
}
