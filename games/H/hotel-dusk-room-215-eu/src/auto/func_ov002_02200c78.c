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
    u8 unk_A30[0x279];
    u8 unk_CA9;
    u8 pad_CAA[2];
    Object *object;
    u8 hasObject;
    u8 pad_CB1[3];
    s16 restart;
    s16 pad_CB6;
    u64 startTick;
} Scene;

void func_020274f4();
void func_02027530();
void func_020275ec();
s32 func_02028828();
void func_0204e0e8();
void func_0205ae60();
void func_0205b740();
void func_02065b70();
s32 func_02098d00();
void func_0209a500();
u64 func_020c4f40(void);
void func_ov002_02200104();
void func_ov002_022001c4();
s32 func_ov002_022010c4();
s32 func_ov002_022017e0();
s32 func_ov002_022018c8();
s32 func_ov002_02201b24();
void func_ov002_02204470();
s32 func_ov002_02204ae8();
s32 func_ov002_02204b90();

typedef struct {
    u8 pad_0[0x7A];
    s16 unk_7A;
    s16 unk_7C;
} Status;

typedef struct {
    u8 pad_0[0x5CC];
    s32 unk_5CC;
} Manager;

extern M2C_UNK data_02101494;
extern Manager data_02102d5c;
extern Status data_02102e5c;
extern M2C_UNK data_02107b98;
extern M2C_UNK data_02113694;

s32 func_ov002_02200c78(Scene *self) {
    s32 result = 0;

    func_02065b70();
    func_020275ec(self->unk_C);
    if (self->restart != 0) {
        if (func_02098d00(&data_02107b98)) {
            func_0209a500(&data_02113694, 0);
        }
        data_02102e5c.unk_7A  = 0;
        data_02102e5c.unk_7C  = 0;
        self->restart         = 0;
        data_02102d5c.unk_5CC = 0;
        func_0204e0e8(&data_02102d5c, 1);
        func_0205ae60(&data_02101494);
        func_0205b740(&data_02101494, 0, 0);
        func_0205b740(&data_02101494, 1, 0);
        self->mode      = 5;
        self->timer     = 0;
        self->startTick = 0;
    }
    switch (self->mode) {
        case 0:
            switch (self->step) {
                case 0:
                    func_ov002_02200104();
                    func_ov002_022001c4();
                    func_020274f4(self->unk_C, -1);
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
                    func_ov002_02204470(self, 0);
                    break;
            }
            break;
        case 1:
            result = func_ov002_022010c4(self);
            break;
        case 2:
            result = func_ov002_022017e0(self);
            break;
        case 3:
            result = func_ov002_022018c8(self);
            break;
        case 4:
            result = func_ov002_02201b24(self);
            break;
        case 5:
            result = func_ov002_02204b90(self);
            break;
    }
    if (self->unk_CA9 == 0 && (self->mode == 1 || self->mode == 3)) {
        if (func_02028828(self->unk_C, 5)) {
            self->mode = 4;
            self->step = 0;
        }
    }
    if (self->mode == 1 || self->mode == 3) {
        if (self->startTick != 0 && self->unk_CA9 == 0) {
            if ((func_020c4f40() - self->startTick) * 64 / 0x1FF6210 >= 5) {
                self->timer     = 0;
                self->startTick = 0;
                func_02027530(self->unk_C, -1);
                self->mode = 5;
            }
        }
    }
    if (self->mode == 5) {
        if (func_ov002_02204ae8(self) && self->unk_CA9 == 0) {
            if (func_02098d00(&data_02107b98)) {
                func_0209a500(&data_02113694, 2);
            }
            result = 1;
        }
    }
    return result;
}
