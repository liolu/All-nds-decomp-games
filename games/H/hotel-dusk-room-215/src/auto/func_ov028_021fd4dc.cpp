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
extern u8 data_020fda08[];
extern u8 data_020fe578[];
extern u8 data_020fd898[];
extern u8 data_020fdc60[];
extern u8 data_02101b44[];
void func_020079f4(void *);
void func_02007944(void *);
void func_02007a14(void *, s32);
void func_02009d88(void *, s32);
void func_0200a2f0(void *, s32, s32, s32);
void func_0200a464(void *, s16, s16, s32, s16);
void func_02026518(void *, s32);
void func_02026dd4(void *);
void func_020271c8(void *);
void func_02064c94(Obj *);
s32 func_0207eb28(void *, s32);
s32 func_02083420(void *, s32, s16);
s32 func_02083c54(void *, s32, s16, s32, u8);
void func_02088f64(void *, u8, u8, u8);
void func_0208a028(void *, s32);
void func_0208a3f4(void *, s32);
void func_0208b518(Part *);

s32 func_ov028_021fd4dc(Obj *self) {
    s32 i;

    func_02026dd4(self->unk_00C);
    func_02088f64(self->camera, 0, 0, 0);
    func_02007a14(data_020fda08, 0x10);
    func_020079f4(data_020fda08);
    func_0200a2f0(data_020fdc60, -1, 0xA, 8);
    func_02009d88(data_020fdc60, 0xA);
    func_0200a464(data_020fdc60, 4, 0, 1, 0x30);
    func_02026518(self->unk_00C, -1);
    func_0207eb28(data_020fd898, 8);
    if (self->hasNode && self->node != NULL) {
        self->node->unk_04();
    }
    for (i = 0; i < 2; i = (s16) (i + 1)) {
        func_02083c54(data_020fe578, 6, i, 1, 1);
        func_02083420(data_020fe578, 6, i);
    }
    func_02083c54(data_020fe578, 6, 0xB, 1, 1);
    func_02083420(data_020fe578, 6, 0xB);
    func_02083c54(data_020fe578, 6, 0xC, 1, 1);
    func_02083420(data_020fe578, 6, 0xC);
    func_02083c54(data_020fe578, 6, 0xD, 1, 1);
    func_02083420(data_020fe578, 6, 0xD);
    func_02083c54(data_020fe578, 6, 0xE, 1, 1);
    func_02083420(data_020fe578, 6, 0xE);
    func_02083c54(data_020fe578, 6, 1, 1, 1);
    func_02083420(data_020fe578, 6, 1);
    func_02083c54(data_020fe578, 6, 2, 1, 1);
    func_02083420(data_020fe578, 6, 2);
    func_02083c54(data_020fe578, 6, 3, 1, 1);
    func_02083420(data_020fe578, 6, 3);
    func_02083c54(data_020fe578, 6, 4, 1, 1);
    func_02083420(data_020fe578, 6, 4);
    func_02083c54(data_020fe578, 6, 5, 1, 1);
    func_02083420(data_020fe578, 6, 5);
    func_02083c54(data_020fe578, 6, 6, 1, 1);
    func_02083420(data_020fe578, 6, 6);
    func_02083c54(data_020fe578, 6, 7, 1, 1);
    func_02083420(data_020fe578, 6, 7);
    func_02083c54(data_020fe578, 6, 8, 1, 1);
    func_02083420(data_020fe578, 6, 8);
    func_02083c54(data_020fe578, 6, 9, 1, 1);
    func_02083420(data_020fe578, 6, 9);
    func_02083c54(data_020fe578, 6, 0xA, 1, 1);
    func_02083420(data_020fe578, 6, 0xA);
    func_020271c8(self->unk_00C);
    func_0208b518(&self->unk_448);
    func_0208b518(&self->unk_4B8);
    func_0208b518(&self->unk_480);
    func_02064c94(self);
    func_02007944(data_020fda08);
    func_0208a028(data_02101b44, 0);
    func_0208a028(data_02101b44, 1);
    func_0208a3f4(data_02101b44, 1);
    return 1;
}
}
