#include "m2c.h"

typedef struct {
    s32 words[68];
} Archive;

typedef struct {
    s8 unk_00[0x24];
} Image;

typedef struct {
    s32 unk_000;
    s16 screen;
    s16 state;
    s16 unk_008;
    s16 unk_00A;
    s16 unk_00C;
    s16 unk_00E;
    s16 *result;
    s16 unk_014;
    s16 unk_016;
    s16 timer;
    s8 unk_01A[4];
    u8 unk_01E;
    u8 unk_01F;
    u8 unk_020;
    u8 unk_021;
    u8 selected;
    s16 cursor;
    s8 unk_026[0x15E];
    struct {
        s32 unk_00;
        void *owner;
    } task;
    Image images[2];
} Obj;

typedef struct {
    s8 unk_00[0x60];
    s32 busy;
} Loader;

void func_01ff9878(Archive *);
void func_01ff987c(Archive *);
s32 func_01ff9880(Archive *, const char *, const char *);
void func_01ff98f8(Archive *);
s32 func_01ff9930(Archive *, const char *);
s32 func_01ff99ac(Archive *, s32);
s32 func_01ff99f0(Archive *, s32);
void func_02005fdc(void *, s32);
void func_020065bc(Loader *, s32);
s32 func_02007998(Loader *);
void func_020079d8(Loader *);
void func_02007dc8(Loader *, void *);
s32 func_020095e8(void *, s32);
s32 func_02009600(void *, s32);
s32 func_020098f0(void *, void *);
void func_02009e1c(void *, s32);
void func_0200a0f4(void *, s32, s32);
void func_0201bac4(Obj *);
void func_0201bd04(Obj *);
void func_02082b04(void *, s32, s32, s32, f32, s32, s32);
s32 func_02082d64(void *, s32);
void func_02084a70(void *, s16, s16, const char *, s32, s32, s32, s32);
s32 func_02084b8c(void *, s32, s16);
s32 func_02084c34(void *, s32, s16);
void func_02084d48(void *, s32, s16, Image *, s32, s32);
s32 func_02085468(void *, s32, s16, s32, u8);
s32 func_02098d00(void *);
extern u8 data_02100d20[];
extern u8 data_02100d3a[];
extern u8 data_02100e74[];
extern Loader data_02100ee8;
extern u8 data_02101140[];
extern u8 data_02101a58[];
extern u8 data_02107b98[];
extern u8 data_0210f110[];
extern u8 data_021f7d58[];
extern u8 data_021f7d48[];
extern const char *data_020ee694[];
extern const char *data_020ee69c[];

s32 func_0201b490(Obj *self) {
    s32 ret = 0;

    self->screen = func_02007998(&data_02100ee8);
    if (func_02098d00(data_02107b98) != 0) {
        self->screen = 1 - self->screen;
    }
    switch (self->state) {
        case 0:
            self->state = 2;
            func_02005fdc(data_02100e74, 1);
            func_020079d8(&data_02100ee8);
            func_020065bc(&data_02100ee8, 0);
            break;
        case 2: {
            Archive arc;
            s32 i;

            func_01ff9878(&arc);
            func_01ff9880(&arc, data_020ee694[0], data_020ee694[1]);
            for (i = 0; i < 2; i++) {
                s32 id     = func_01ff9930(&arc, data_020ee69c[1 - i]);
                s32 offset = func_01ff99ac(&arc, id);
                s32 size   = func_01ff99f0(&arc, id);

                func_02084a70(data_02101a58, i + 7, 10, data_020ee694[1], offset, size, 0, 0);
            }
            func_01ff98f8(&arc);
            self->state = 3;
            func_01ff987c(&arc);
            break;
        }
        case 3: {
            s32 a = func_02084b8c(data_02101a58, 7, 10);
            s32 b = func_02084b8c(data_02101a58, 8, 10);

            if (a != 0 && b != 0 && data_02100ee8.busy == 0) {
                self->task.owner = self;
                func_02084d48(data_02101a58, 7, 10, &self->images[0], -1, -1);
                func_02084d48(data_02101a58, 8, 10, &self->images[1], -1, -1);
                self->state = 4;
                func_02007dc8(&data_02100ee8, &self->task);
                self->timer = 0;
            }
            break;
        }
        case 1:
            func_0201bac4(self);
            break;
        case 5:
            if (1 - self->screen == 0) {
                self->timer++;
                if (self->timer % 31 == 0) {
                    self->state = 6;
                }
            }
            break;
        case 6:
            func_02085468(data_02101a58, 7, 0, 1, 1);
            func_02085468(data_02101a58, 8, 0, 1, 1);
            func_02084c34(data_02101a58, 7, 0);
            func_02084c34(data_02101a58, 8, 0);
            self->state  = 7;
            self->cursor = 1;
            break;
        case 7:
            func_0201bd04(self);
            break;
        case 8:
            if (func_02009600(data_02100d20, 2) != 0 || func_02009600(data_02100d20, 3) != 0 ||
                func_020095e8(data_02100d20, 2) != 0 || func_020095e8(data_02100d20, 3) != 0) {
                self->cursor ^= 1;
                self->selected = 1;
                func_0200a0f4(data_02101140, 1, 8);
            }
            if (func_020098f0(data_02100d3a, data_021f7d58) != 0) {
                if (self->cursor == 0 && self->selected != 0) {
                    self->state = 9;
                    func_0200a0f4(data_02101140, 0, 8);
                } else {
                    func_0200a0f4(data_02101140, 1, 8);
                    self->cursor = 0;
                }
                self->selected = 1;
            }
            if (func_020098f0(data_02100d3a, data_021f7d48) != 0) {
                if (self->cursor == 1 && self->selected != 0) {
                    self->state = 9;
                    func_0200a0f4(data_02101140, 0, 8);
                } else {
                    func_0200a0f4(data_02101140, 1, 8);
                    self->cursor = 1;
                }
                self->selected = 1;
            }
            if (self->selected != 0 && (func_020095e8(data_02100d20, 9) != 0 || func_020095e8(data_02100d20, 4) != 0)) {
                self->state = 9;
                func_0200a0f4(data_02101140, 0, 8);
            }
            break;
        case 9:
            func_02082b04(data_0210f110, 0, 0x3F, 2, 0.0f, 10, 0);
            self->state = 10;
            func_02009e1c(data_02101140, 11);
            break;
        case 10:
            if (func_02082d64(data_0210f110, 0) != 0) {
                self->unk_01F = 0;
                self->unk_020 = 0;
                self->unk_021 = 0;
                self->state   = 11;
            }
            break;
        case 11:
            func_02085468(data_02101a58, 7, 10, 1, 1);
            func_02085468(data_02101a58, 8, 10, 1, 1);
            func_02084c34(data_02101a58, 7, 10);
            func_02084c34(data_02101a58, 8, 10);
            func_02085468(data_02101a58, 8, 0x16, 1, 1);
            func_02084c34(data_02101a58, 8, 0x16);
            func_02085468(data_02101a58, 8, 0x1E, 1, 1);
            func_02085468(data_02101a58, 8, 0x1F, 1, 1);
            func_02084c34(data_02101a58, 8, 0x1E);
            func_02084c34(data_02101a58, 8, 0x1F);
            if (self->result != 0) {
                *self->result = self->cursor;
            }
            ret = 2;
            break;
    }
    return ret;
}
