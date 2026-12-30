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
void func_02005f30(void *, s32);
void func_02006510(Loader *, s32);
s32 func_020078ec(Loader *);
void func_0200792c(Loader *);
void func_02007d1c(Loader *, void *);
s32 func_0200953c(void *, s32);
s32 func_02009554(void *, s32);
s32 func_02009844(void *, void *);
void func_02009d70(void *, s32);
void func_0200a048(void *, s32, s32);
void func_0201af58(Obj *);
void func_0201b19c(Obj *);
void func_02081740(void *, s32, s32, s32, f32, s32, s32);
s32 func_020819a0(void *, s32);
void func_020836ac(void *, s16, s16, const char *, s32, s32, s32, s32);
s32 func_020837c8(void *, s32, s16);
s32 func_02083870(void *, s32, s16);
void func_02083984(void *, s32, s16, Image *, s32, s32);
s32 func_020840a4(void *, s32, s16, s32, u8);
s32 func_02097358(void *);
extern u8 data_020fdd40[];
extern u8 data_020fdd5a[];
extern u8 data_020fde94[];
extern Loader data_020fdf08;
extern u8 data_020fe160[];
extern u8 data_020fea78[];
extern u8 data_02104738[];
extern u8 data_0210bc88[];
extern u8 data_021f48a8[];
extern u8 data_021f48b8[];
extern const char *data_020eb940[];
extern const char *data_020eb968[];

s32 func_0201a92c(Obj *self) {
    s32 ret = 0;

    self->screen = func_020078ec(&data_020fdf08);
    if (func_02097358(data_02104738) != 0) {
        self->screen = 1 - self->screen;
    }
    switch (self->state) {
        case 0:
            self->state = 2;
            func_02005f30(data_020fde94, 1);
            func_0200792c(&data_020fdf08);
            func_02006510(&data_020fdf08, 0);
            break;
        case 2: {
            Archive arc;
            s32 i;

            func_01ff9878(&arc);
            func_01ff9880(&arc, data_020eb940[1], data_020eb940[0]);
            for (i = 0; i < 2; i++) {
                s32 id     = func_01ff9930(&arc, data_020eb968[1 - i]);
                s32 offset = func_01ff99ac(&arc, id);
                s32 size   = func_01ff99f0(&arc, id);

                func_020836ac(data_020fea78, i + 7, 10, data_020eb940[0], offset, size, 0, 0);
            }
            func_01ff98f8(&arc);
            self->state = 3;
            func_01ff987c(&arc);
            break;
        }
        case 3: {
            s32 a = func_020837c8(data_020fea78, 7, 10);
            s32 b = func_020837c8(data_020fea78, 8, 10);

            if (a != 0 && b != 0 && data_020fdf08.busy == 0) {
                self->task.owner = self;
                func_02083984(data_020fea78, 7, 10, &self->images[0], -1, -1);
                func_02083984(data_020fea78, 8, 10, &self->images[1], -1, -1);
                self->state = 4;
                func_02007d1c(&data_020fdf08, &self->task);
                self->timer = 0;
            }
            break;
        }
        case 1:
            func_0201af58(self);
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
            func_020840a4(data_020fea78, 7, 0, 1, 1);
            func_020840a4(data_020fea78, 8, 0, 1, 1);
            func_02083870(data_020fea78, 7, 0);
            func_02083870(data_020fea78, 8, 0);
            self->state = 7;
            break;
        case 7:
            func_0201b19c(self);
            break;
        case 8:
            if (func_02009554(data_020fdd40, 2) != 0 || func_02009554(data_020fdd40, 3) != 0 ||
                func_0200953c(data_020fdd40, 2) != 0 || func_0200953c(data_020fdd40, 3) != 0) {
                self->cursor ^= 1;
                self->selected = 1;
                func_0200a048(data_020fe160, 1, 8);
            }
            if (func_02009844(data_020fdd5a, data_021f48a8) != 0) {
                if (self->cursor == 0 && self->selected != 0) {
                    self->state = 9;
                    func_0200a048(data_020fe160, 0, 8);
                } else {
                    func_0200a048(data_020fe160, 1, 8);
                    self->cursor = 0;
                }
                self->selected = 1;
            }
            if (func_02009844(data_020fdd5a, data_021f48b8) != 0) {
                if (self->cursor == 1 && self->selected != 0) {
                    self->state = 9;
                    func_0200a048(data_020fe160, 0, 8);
                } else {
                    func_0200a048(data_020fe160, 1, 8);
                    self->cursor = 1;
                }
                self->selected = 1;
            }
            if (self->selected != 0 && (func_0200953c(data_020fdd40, 9) != 0 || func_0200953c(data_020fdd40, 4) != 0)) {
                self->state = 9;
                func_0200a048(data_020fe160, 0, 8);
            }
            break;
        case 9:
            func_02081740(data_0210bc88, 0, 0x3F, 2, 0.0f, 10, 0);
            self->state = 10;
            func_02009d70(data_020fe160, 11);
            break;
        case 10:
            if (func_020819a0(data_0210bc88, 0) != 0) {
                self->unk_01F = 0;
                self->unk_020 = 0;
                self->unk_021 = 0;
                self->state   = 11;
            }
            break;
        case 11:
            func_020840a4(data_020fea78, 7, 10, 1, 1);
            func_020840a4(data_020fea78, 8, 10, 1, 1);
            func_02083870(data_020fea78, 7, 10);
            func_02083870(data_020fea78, 8, 10);
            func_020840a4(data_020fea78, 8, 0x16, 1, 1);
            func_02083870(data_020fea78, 8, 0x16);
            func_020840a4(data_020fea78, 8, 0x1E, 1, 1);
            func_020840a4(data_020fea78, 8, 0x1F, 1, 1);
            func_02083870(data_020fea78, 8, 0x1E);
            func_02083870(data_020fea78, 8, 0x1F);
            *self->result = self->cursor;
            ret           = 2;
            break;
    }
    return ret;
}
