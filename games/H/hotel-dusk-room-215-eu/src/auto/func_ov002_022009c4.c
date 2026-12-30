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

void func_020079d8();
void func_02007a88();
void func_02007aa8();
void func_02027570();
void func_02027e70();
void func_02065b84();
void func_0208033c();
void func_02082fe4();
void func_02083bc4();
void func_02083f6c();
s32 func_02084c34(void *, s32, s16);
s32 func_02085468(void *, s32, s16, s32, u8);
void func_0208a778();
void func_0208b83c();
void func_0208bc08();
void func_0208f5c4();
void func_0208f67c();
void func_ov002_022002d8();
s32 func_ov002_02202eac();
extern M2C_UNK data_02100d78;
extern M2C_UNK data_02100ee8;
extern M2C_UNK data_02101a58;
extern M2C_UNK data_02105024;
extern M2C_UNK data_0210ac48;
extern M2C_UNK data_0210f110;
extern s32 data_02114b40[];

s32 func_ov002_022009c4(Scene *self) {
    s32 i;
    s32 result;
    s32 *results;

    func_02027e70(self->unk_C);
    if (self->hasObject != 0 && self->object != NULL) {
        self->object->vtable->release(self->object);
    }
    func_ov002_022002d8(self);
    func_0208a778(self->unk_A30, 0, 0, 0);
    func_02007aa8(&data_02100ee8, 0x10);
    func_02007a88(&data_02100ee8);
    func_02085468(&data_02101a58, 6, 1, 1, 1);
    func_02084c34(&data_02101a58, 6, 1);
    func_02085468(&data_02101a58, 6, 2, 1, 1);
    func_02084c34(&data_02101a58, 6, 2);
    func_02085468(&data_02101a58, 6, 3, 1, 1);
    func_02084c34(&data_02101a58, 6, 3);
    func_02085468(&data_02101a58, 6, 4, 1, 1);
    func_02084c34(&data_02101a58, 6, 4);
    func_02085468(&data_02101a58, 6, 5, 1, 1);
    func_02084c34(&data_02101a58, 6, 5);
    for (i = 0; i < 20; i++) {
        func_02085468(&data_02101a58, 6, i + 6, 1, 1);
        func_02084c34(&data_02101a58, 6, i + 6);
    }
    result  = func_ov002_02202eac(self);
    results = data_02114b40;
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
    func_0208033c(&data_02100d78, 8);
    func_02065b84(self);
    func_02027570(self->unk_C, -1);
    func_0208f5c4(&data_0210ac48, 0x16, 0);
    func_0208f67c(&data_0210ac48, 0x16, 0);
    func_0208f5c4(&data_0210ac48, 0x17, 0);
    func_0208f67c(&data_0210ac48, 0x17, 0);
    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | 0x1500;
    func_020079d8(&data_02100ee8);
    func_0208b83c(&data_02105024, 0);
    func_0208b83c(&data_02105024, 1);
    func_02083f6c(&data_0210f110, 0, 0xF);
    func_02083f6c(&data_0210f110, 1, 0xF);
    func_02082fe4(&data_0210f110, 1);
    func_02083bc4(&data_0210f110, 1);
    func_0208bc08(&data_02105024, 1);
    return 1;
}
