#include "m2c.h"

typedef struct Object Object;

typedef struct {
    void (*unk_0)(Object *);
    void (*release)(Object *);
} ObjectVtable;

struct Object {
    ObjectVtable *vtable;
};

typedef struct {
    s32 unk_0;
    s32 unk_4;
    s32 z;
    s32 unk_C[5];
} Quad;

typedef struct {
    u8 pad_0[0xC];
    u8 unk_C[0x2A0];
    s16 mode;
    s16 step;
    s32 unk_2B0;
    s32 timer;
    s32 fade;
    u8 pad_2BC[0x42];
    s16 selected;
    s32 kind;
    u8 hidden;
    u8 pad_305[3];
    u8 unk_308[0x120];
    u8 unk_428[0x48];
    Quad quads[20];
    u8 pad_6F0[0x2A0];
    Quad background;
    u8 pad_9B0[0x80];
    u8 unk_A30[0x27C];
    Object *object;
    u8 hasObject;
    u8 pad_CB1[3];
    s16 restart;
    s16 pad_CB6;
    u64 startTick;
} Scene;

void func_02007944();
void func_020079f4();
void func_02007a14();
void func_02026518();
void func_02026dd4();
void func_02064c94();
void func_0207eb28();
void func_020817d0();
void func_020823b0();
void func_02082758();
s32 func_02083420(void *, s32, s16);
s32 func_02083c54(void *, s32, s16, s32, u8);
void func_02088f64();
void func_0208a028();
void func_0208a3f4();
void func_0208dc80();
void func_0208dd38();
void func_ov002_021fcd98();
s32 func_ov002_021ff900();
extern M2C_UNK data_020fd898;
extern M2C_UNK data_020fda08;
extern M2C_UNK data_020fe578;
extern M2C_UNK data_02101b44;
extern M2C_UNK data_02107740;
extern M2C_UNK data_0210bc08;
extern s32 data_02111638[];

s32 func_ov002_021fd478(Scene *self) {
    s32 i;
    s32 result;
    s32 *results;

    func_02026dd4(self->unk_C);
    if (self->hasObject != 0 && self->object != NULL) {
        self->object->vtable->release(self->object);
    }
    func_ov002_021fcd98(self);
    func_02088f64(self->unk_A30, 0, 0, 0);
    func_02007a14(&data_020fda08, 0x10);
    func_020079f4(&data_020fda08);
    func_02083c54(&data_020fe578, 6, 1, 1, 1);
    func_02083420(&data_020fe578, 6, 1);
    func_02083c54(&data_020fe578, 6, 2, 1, 1);
    func_02083420(&data_020fe578, 6, 2);
    func_02083c54(&data_020fe578, 6, 3, 1, 1);
    func_02083420(&data_020fe578, 6, 3);
    func_02083c54(&data_020fe578, 6, 4, 1, 1);
    func_02083420(&data_020fe578, 6, 4);
    func_02083c54(&data_020fe578, 6, 5, 1, 1);
    func_02083420(&data_020fe578, 6, 5);
    for (i = 0; i < 20; i++) {
        func_02083c54(&data_020fe578, 6, i + 6, 1, 1);
        func_02083420(&data_020fe578, 6, i + 6);
    }
    result  = func_ov002_021ff900(self);
    results = data_02111638;
    switch (self->kind) {
        case 0:
            results[0] = result;
            break;
        case 1:
            results[1] = result;
            break;
        case 3:
            results[2] = result;
            break;
    }
    func_0207eb28(&data_020fd898, 8);
    func_02064c94(self);
    func_02026518(self->unk_C, -1);
    func_0208dc80(&data_02107740, 0x16, 0);
    func_0208dd38(&data_02107740, 0x16, 0);
    func_0208dc80(&data_02107740, 0x17, 0);
    func_0208dd38(&data_02107740, 0x17, 0);
    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | 0x1500;
    func_02007944(&data_020fda08);
    func_0208a028(&data_02101b44, 0);
    func_0208a028(&data_02101b44, 1);
    func_02082758(&data_0210bc08, 0, 0xF);
    func_02082758(&data_0210bc08, 1, 0xF);
    func_020817d0(&data_0210bc08, 1);
    func_020823b0(&data_0210bc08, 1);
    func_0208a3f4(&data_02101b44, 1);
    return 1;
}
