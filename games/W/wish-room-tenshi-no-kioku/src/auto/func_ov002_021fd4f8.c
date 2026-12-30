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

void func_0200792c();
void func_020079dc();
void func_020079fc();
void func_020265f8();
void func_02026eb4();
void func_02065148();
void func_0207ef78();
void func_02081c20();
void func_02082800();
void func_02082ba8();
s32 func_02083870(void *, s32, s16);
s32 func_020840a4(void *, s32, s16, s32, u8);
void func_020893b4();
void func_0208a3ac();
void func_0208aafc();
void func_0208dd4c();
void func_0208de04();
void func_ov002_021fce18();
s32 func_ov002_021ff980();
extern M2C_UNK data_020fdd98;
extern M2C_UNK data_020fdf08;
extern M2C_UNK data_020fea78;
extern M2C_UNK data_02102044;
extern M2C_UNK data_021077c0;
extern M2C_UNK data_0210bc88;
extern s32 data_021116b8[];

s32 func_ov002_021fd4f8(Scene *self) {
    s32 i;
    s32 result;
    s32 *results;

    func_02026eb4(self->unk_C);
    if (self->hasObject != 0 && self->object != NULL) {
        self->object->vtable->release(self->object);
    }
    func_ov002_021fce18(self);
    func_020893b4(self->unk_A30, 0, 0, 0);
    func_020079fc(&data_020fdf08, 0x10);
    func_020079dc(&data_020fdf08);
    func_020840a4(&data_020fea78, 6, 1, 1, 1);
    func_02083870(&data_020fea78, 6, 1);
    func_020840a4(&data_020fea78, 6, 2, 1, 1);
    func_02083870(&data_020fea78, 6, 2);
    func_020840a4(&data_020fea78, 6, 3, 1, 1);
    func_02083870(&data_020fea78, 6, 3);
    func_020840a4(&data_020fea78, 6, 4, 1, 1);
    func_02083870(&data_020fea78, 6, 4);
    func_020840a4(&data_020fea78, 6, 5, 1, 1);
    func_02083870(&data_020fea78, 6, 5);
    for (i = 0; i < 20; i++) {
        func_020840a4(&data_020fea78, 6, i + 6, 1, 1);
        func_02083870(&data_020fea78, 6, i + 6);
    }
    result  = func_ov002_021ff980(self);
    results = data_021116b8;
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
    func_0207ef78(&data_020fdd98, 8);
    func_02065148(self);
    func_020265f8(self->unk_C, -1);
    func_0208dd4c(&data_021077c0, 0x16, 0);
    func_0208de04(&data_021077c0, 0x16, 0);
    func_0208dd4c(&data_021077c0, 0x17, 0);
    func_0208de04(&data_021077c0, 0x17, 0);
    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | 0x1500;
    func_0200792c(&data_020fdf08);
    func_0208a3ac(&data_02102044, 0);
    func_0208a3ac(&data_02102044, 1);
    func_02082ba8(&data_0210bc88, 0, 0xF);
    func_02082ba8(&data_0210bc88, 1, 0xF);
    func_02081c20(&data_0210bc88, 1);
    func_02082800(&data_0210bc88, 1);
    func_0208aafc(&data_02102044, 1);
    return 1;
}
