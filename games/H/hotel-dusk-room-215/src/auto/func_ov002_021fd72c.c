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

void func_0202649c();
void func_020264d8();
void func_02026594();
s32 func_0202778c();
void func_0204d480();
void func_0205a1ac();
void func_0205aa8c();
void func_02064c80();
s32 func_02097350();
void func_020989bc();
u64 func_020c2e14(void);
void func_ov002_021fcbc4();
void func_ov002_021fcc84();
s32 func_ov002_021fdb30();
s32 func_ov002_021fe234();
s32 func_ov002_021fe31c();
s32 func_ov002_021fe578();
void func_ov002_02200ec4();
s32 func_ov002_0220153c();
s32 func_ov002_022015e4();

typedef struct {
    u8 pad_0[0x7A];
    s16 unk_7A;
    s16 unk_7C;
} Status;

typedef struct {
    u8 pad_0[0x5CC];
    s32 unk_5CC;
} Manager;

extern M2C_UNK data_020fdfb4;
extern Manager data_020ff87c;
extern Status data_020ff97c;
extern M2C_UNK data_021046b8;
extern M2C_UNK data_0211018c;

s32 func_ov002_021fd72c(Scene *self) {
    s32 result = 0;

    func_02064c80();
    func_02026594(self->unk_C);
    if (self->restart != 0) {
        if (func_02097350(&data_021046b8)) {
            func_020989bc(&data_0211018c, 0);
        }
        data_020ff97c.unk_7A  = 0;
        data_020ff97c.unk_7C  = 0;
        self->restart         = 0;
        data_020ff87c.unk_5CC = 0;
        func_0204d480(&data_020ff87c, 1);
        func_0205a1ac(&data_020fdfb4);
        func_0205aa8c(&data_020fdfb4, 0, 0);
        func_0205aa8c(&data_020fdfb4, 1, 0);
        self->mode      = 5;
        self->timer     = 0;
        self->startTick = 0;
    }
    switch (self->mode) {
        case 0:
            switch (self->step) {
                case 0:
                    func_ov002_021fcbc4();
                    func_ov002_021fcc84();
                    func_0202649c(self->unk_C, -1);
                    self->step = 1;
                    break;
                case 1:
                    self->step = 2;
                    break;
                case 2:
                    self->step = 3;
                    break;
                case 3:
                    if (self->kind == 2) {
                        self->mode = 3;
                    } else {
                        self->mode = 1;
                    }
                    self->step = 0;
                    func_ov002_02200ec4(self, 0);
                    break;
            }
            break;
        case 1:
            result = func_ov002_021fdb30(self);
            break;
        case 2:
            result = func_ov002_021fe234(self);
            break;
        case 3:
            result = func_ov002_021fe31c(self);
            break;
        case 4:
            result = func_ov002_021fe578(self);
            break;
        case 5:
            result = func_ov002_022015e4(self);
            break;
    }
    if (self->mode == 1 || self->mode == 3) {
        if (func_0202778c(self->unk_C, 5)) {
            self->mode = 4;
            self->step = 0;
        }
    }
    if (self->startTick != 0) {
        if ((func_020c2e14() - self->startTick) * 64 / 0x1FF6210 >= 5) {
            self->timer     = 0;
            self->startTick = 0;
            func_020264d8(self->unk_C, -1);
            self->mode = 5;
        }
    }
    if (func_ov002_0220153c(self)) {
        if (func_02097350(&data_021046b8)) {
            func_020989bc(&data_0211018c, 2);
        }
        result = 1;
    }
    return result;
}
