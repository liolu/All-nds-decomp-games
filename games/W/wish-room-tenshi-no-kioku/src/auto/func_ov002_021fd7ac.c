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

void func_0202657c();
void func_020265b8();
void func_02026674();
s32 func_0202786c();
void func_0204d900();
void func_0205a62c();
void func_0205af0c();
void func_02065134();
s32 func_02097358();
void func_020989c4();
u64 func_020c3100(void);
void func_ov002_021fcc44();
void func_ov002_021fcd04();
s32 func_ov002_021fdbb0();
s32 func_ov002_021fe2b4();
s32 func_ov002_021fe39c();
s32 func_ov002_021fe5f8();
void func_ov002_02200f44();
s32 func_ov002_022015bc();
s32 func_ov002_02201664();

typedef struct {
    u8 pad_0[0x7A];
    s16 unk_7A;
    s16 unk_7C;
} Status;

typedef struct {
    u8 pad_0[0x5CC];
    s32 unk_5CC;
} Manager;

extern M2C_UNK data_020fe4b4;
extern Manager data_020ffd7c;
extern Status data_020ffe7c;
extern M2C_UNK data_02104738;
extern M2C_UNK data_0211020c;

s32 func_ov002_021fd7ac(Scene *self) {
    s32 result = 0;

    func_02065134();
    func_02026674(self->unk_C);
    if (self->restart != 0) {
        if (func_02097358(&data_02104738)) {
            func_020989c4(&data_0211020c, 0);
        }
        data_020ffe7c.unk_7A  = 0;
        data_020ffe7c.unk_7C  = 0;
        self->restart         = 0;
        data_020ffd7c.unk_5CC = 0;
        func_0204d900(&data_020ffd7c, 1);
        func_0205a62c(&data_020fe4b4);
        func_0205af0c(&data_020fe4b4, 0, 0);
        func_0205af0c(&data_020fe4b4, 1, 0);
        self->mode      = 5;
        self->timer     = 0;
        self->startTick = 0;
    }
    switch (self->mode) {
        case 0:
            switch (self->step) {
                case 0:
                    func_ov002_021fcc44();
                    func_ov002_021fcd04();
                    func_0202657c(self->unk_C, -1);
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
                    func_ov002_02200f44(self, 0);
                    break;
            }
            break;
        case 1:
            result = func_ov002_021fdbb0(self);
            break;
        case 2:
            result = func_ov002_021fe2b4(self);
            break;
        case 3:
            result = func_ov002_021fe39c(self);
            break;
        case 4:
            result = func_ov002_021fe5f8(self);
            break;
        case 5:
            result = func_ov002_02201664(self);
            break;
    }
    if (self->mode == 1 || self->mode == 3) {
        if (func_0202786c(self->unk_C, 5)) {
            self->mode = 4;
            self->step = 0;
        }
    }
    if (self->startTick != 0) {
        if ((func_020c3100() - self->startTick) * 64 / 0x1FF6210 >= 5) {
            self->timer     = 0;
            self->startTick = 0;
            func_020265b8(self->unk_C, -1);
            self->mode = 5;
        }
    }
    if (func_ov002_022015bc(self)) {
        if (func_02097358(&data_02104738)) {
            func_020989c4(&data_0211020c, 2);
        }
        result = 1;
    }
    return result;
}
