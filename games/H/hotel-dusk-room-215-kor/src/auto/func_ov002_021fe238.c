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

void func_02026e98();
void func_02026ed4();
void func_02026f90();
s32 func_02028204();
void func_0204dd7c();
void func_0205ab04();
void func_0205b3e4();
void func_02065848();
s32 func_02098c64();
void func_0209a464();
u64 func_020c2cdc(void);
void func_ov002_021fd6c4();
void func_ov002_021fd784();
s32 func_ov002_021fe684();
s32 func_ov002_021feda0();
s32 func_ov002_021fee88();
s32 func_ov002_021ff0e4();
void func_ov002_02201a30();
s32 func_ov002_022020a8();
s32 func_ov002_02202150();

typedef struct {
    u8 pad_0[0x7A];
    s16 unk_7A;
    s16 unk_7C;
} Status;

typedef struct {
    u8 pad_0[0x5CC];
    s32 unk_5CC;
} Manager;

extern M2C_UNK data_020fe3f8;
extern Manager data_020ffcc0;
extern Status data_020ffdc0;
extern M2C_UNK data_02104afc;
extern M2C_UNK data_021105f8;

s32 func_ov002_021fe238(Scene *self) {
    s32 result = 0;

    func_02065848();
    func_02026f90(self->unk_C);
    if (self->restart != 0) {
        if (func_02098c64(&data_02104afc)) {
            func_0209a464(&data_021105f8, 0);
        }
        data_020ffdc0.unk_7A  = 0;
        data_020ffdc0.unk_7C  = 0;
        self->restart         = 0;
        data_020ffcc0.unk_5CC = 0;
        func_0204dd7c(&data_020ffcc0, 1);
        func_0205ab04(&data_020fe3f8);
        func_0205b3e4(&data_020fe3f8, 0, 0);
        func_0205b3e4(&data_020fe3f8, 1, 0);
        self->mode      = 5;
        self->timer     = 0;
        self->startTick = 0;
    }
    switch (self->mode) {
        case 0:
            switch (self->step) {
                case 0:
                    func_ov002_021fd6c4();
                    func_ov002_021fd784();
                    func_02026e98(self->unk_C, -1);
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
                    func_ov002_02201a30(self, 0);
                    break;
            }
            break;
        case 1:
            result = func_ov002_021fe684(self);
            break;
        case 2:
            result = func_ov002_021feda0(self);
            break;
        case 3:
            result = func_ov002_021fee88(self);
            break;
        case 4:
            result = func_ov002_021ff0e4(self);
            break;
        case 5:
            result = func_ov002_02202150(self);
            break;
    }
    if (self->unk_CA9 == 0 && (self->mode == 1 || self->mode == 3)) {
        if (func_02028204(self->unk_C, 5)) {
            self->mode = 4;
            self->step = 0;
        }
    }
    if (self->mode == 1 || self->mode == 3) {
        if (self->startTick != 0 && self->unk_CA9 == 0) {
            if ((func_020c2cdc() - self->startTick) * 64 / 0x1FF6210 >= 5) {
                self->timer     = 0;
                self->startTick = 0;
                func_02026ed4(self->unk_C, -1);
                self->mode = 5;
            }
        }
    }
    if (self->mode == 5) {
        if (func_ov002_022020a8(self) && self->unk_CA9 == 0) {
            if (func_02098c64(&data_02104afc)) {
                func_0209a464(&data_021105f8, 2);
            }
            result = 1;
        }
    }
    return result;
}
