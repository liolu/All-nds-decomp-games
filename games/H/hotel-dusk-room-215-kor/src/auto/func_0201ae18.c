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
void func_02005f20(void *, s32);
void func_02006500(Loader *, s32);
s32 func_020078dc(Loader *);
void func_0200791c(Loader *);
void func_02007d0c(Loader *, void *);
s32 func_0200952c(void *, s32);
s32 func_02009544(void *, s32);
s32 func_02009834(void *, void *);
void func_02009d60(void *, s32);
void func_0200a038(void *, s32, s32);
void func_0201b44c(Obj *);
void func_0201b68c(Obj *);
void func_02082010(void *, s32, s32, s32, f32, s32, s32);
s32 func_02082270(void *, s32);
void func_02083f7c(void *, s16, s16, const char *, s32, s32, s32, s32);
s32 func_02084098(void *, s32, s16);
s32 func_02084140(void *, s32, s16);
void func_02084254(void *, s32, s16, Image *, s32, s32);
s32 func_02084974(void *, s32, s16, s32, u8);
s32 func_02098c64(void *);
extern u8 data_020fdc80[];
extern u8 data_020fdc9a[];
extern u8 data_020fddd4[];
extern Loader data_020fde48;
extern u8 data_020fe0a0[];
extern u8 data_020fe9bc[];
extern u8 data_02104afc[];
extern u8 data_0210c074[];
extern u8 data_021f4cb8[];
extern u8 data_021f4ca8[];
extern const char *data_020ecdc8[];
extern const char *data_020ecdd0[];

s32 func_0201ae18(Obj *self) {
    s32 ret = 0;

    self->screen = func_020078dc(&data_020fde48);
    if (func_02098c64(data_02104afc) != 0) {
        self->screen = 1 - self->screen;
    }
    switch (self->state) {
        case 0:
            self->state = 2;
            func_02005f20(data_020fddd4, 1);
            func_0200791c(&data_020fde48);
            func_02006500(&data_020fde48, 0);
            break;
        case 2: {
            Archive arc;
            s32 i;

            func_01ff9878(&arc);
            func_01ff9880(&arc, data_020ecdc8[0], data_020ecdc8[1]);
            for (i = 0; i < 2; i++) {
                s32 id     = func_01ff9930(&arc, data_020ecdd0[1 - i]);
                s32 offset = func_01ff99ac(&arc, id);
                s32 size   = func_01ff99f0(&arc, id);

                func_02083f7c(data_020fe9bc, i + 7, 10, data_020ecdc8[1], offset, size, 0, 0);
            }
            func_01ff98f8(&arc);
            self->state = 3;
            func_01ff987c(&arc);
            break;
        }
        case 3: {
            s32 a = func_02084098(data_020fe9bc, 7, 10);
            s32 b = func_02084098(data_020fe9bc, 8, 10);

            if (a != 0 && b != 0 && data_020fde48.busy == 0) {
                self->task.owner = self;
                func_02084254(data_020fe9bc, 7, 10, &self->images[0], -1, -1);
                func_02084254(data_020fe9bc, 8, 10, &self->images[1], -1, -1);
                self->state = 4;
                func_02007d0c(&data_020fde48, &self->task);
                self->timer = 0;
            }
            break;
        }
        case 1:
            func_0201b44c(self);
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
            func_02084974(data_020fe9bc, 7, 0, 1, 1);
            func_02084974(data_020fe9bc, 8, 0, 1, 1);
            func_02084140(data_020fe9bc, 7, 0);
            func_02084140(data_020fe9bc, 8, 0);
            self->state  = 7;
            self->cursor = 1;
            break;
        case 7:
            func_0201b68c(self);
            break;
        case 8:
            if (func_02009544(data_020fdc80, 2) != 0 || func_02009544(data_020fdc80, 3) != 0 ||
                func_0200952c(data_020fdc80, 2) != 0 || func_0200952c(data_020fdc80, 3) != 0) {
                self->cursor ^= 1;
                self->selected = 1;
                func_0200a038(data_020fe0a0, 1, 8);
            }
            if (func_02009834(data_020fdc9a, data_021f4cb8) != 0) {
                if (self->cursor == 0 && self->selected != 0) {
                    self->state = 9;
                    func_0200a038(data_020fe0a0, 0, 8);
                } else {
                    func_0200a038(data_020fe0a0, 1, 8);
                    self->cursor = 0;
                }
                self->selected = 1;
            }
            if (func_02009834(data_020fdc9a, data_021f4ca8) != 0) {
                if (self->cursor == 1 && self->selected != 0) {
                    self->state = 9;
                    func_0200a038(data_020fe0a0, 0, 8);
                } else {
                    func_0200a038(data_020fe0a0, 1, 8);
                    self->cursor = 1;
                }
                self->selected = 1;
            }
            if (self->selected != 0 && (func_0200952c(data_020fdc80, 9) != 0 || func_0200952c(data_020fdc80, 4) != 0)) {
                self->state = 9;
                func_0200a038(data_020fe0a0, 0, 8);
            }
            break;
        case 9:
            func_02082010(data_0210c074, 0, 0x3F, 2, 0.0f, 10, 0);
            self->state = 10;
            func_02009d60(data_020fe0a0, 11);
            break;
        case 10:
            if (func_02082270(data_0210c074, 0) != 0) {
                self->unk_01F = 0;
                self->unk_020 = 0;
                self->unk_021 = 0;
                self->state   = 11;
            }
            break;
        case 11:
            func_02084974(data_020fe9bc, 7, 10, 1, 1);
            func_02084974(data_020fe9bc, 8, 10, 1, 1);
            func_02084140(data_020fe9bc, 7, 10);
            func_02084140(data_020fe9bc, 8, 10);
            func_02084974(data_020fe9bc, 8, 0x16, 1, 1);
            func_02084140(data_020fe9bc, 8, 0x16);
            func_02084974(data_020fe9bc, 8, 0x1E, 1, 1);
            func_02084974(data_020fe9bc, 8, 0x1F, 1, 1);
            func_02084140(data_020fe9bc, 8, 0x1E);
            func_02084140(data_020fe9bc, 8, 0x1F);
            if (self->result != 0) {
                *self->result = self->cursor;
            }
            ret = 2;
            break;
    }
    return ret;
}
