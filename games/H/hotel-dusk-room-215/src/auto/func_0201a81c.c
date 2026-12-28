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
void func_02005f48(void *, s32);
void func_02006528(Loader *, s32);
s32 func_02007904(Loader *);
void func_02007944(Loader *);
void func_02007d34(Loader *, void *);
s32 func_02009554(void *, s32);
s32 func_0200956c(void *, s32);
s32 func_0200985c(void *, void *);
void func_02009d88(void *, s32);
void func_0200a060(void *, s32, s32);
void func_0201ae48(Obj *);
void func_0201b08c(Obj *);
void func_020812f0(void *, s32, s32, s32, f32, s32, s32);
s32 func_02081550(void *, s32);
void func_0208325c(void *, s16, s16, const char *, s32, s32, s32, s32);
s32 func_02083378(void *, s32, s16);
s32 func_02083420(void *, s32, s16);
void func_02083534(void *, s32, s16, Image *, s32, s32);
s32 func_02083c54(void *, s32, s16, s32, u8);
s32 func_02097350(void *);
extern u8 data_020fd840[];
extern u8 data_020fd85a[];
extern u8 data_020fd994[];
extern Loader data_020fda08;
extern u8 data_020fdc60[];
extern u8 data_020fe578[];
extern u8 data_021046b8[];
extern u8 data_0210bc08[];
extern u8 data_021f4828[];
extern u8 data_021f4838[];
extern const char *data_020eb718[];
extern const char *data_020eb740[];

s32 func_0201a81c(Obj *self) {
    s32 ret = 0;

    self->screen = func_02007904(&data_020fda08);
    if (func_02097350(data_021046b8) != 0) {
        self->screen = 1 - self->screen;
    }
    switch (self->state) {
        case 0:
            self->state = 2;
            func_02005f48(data_020fd994, 1);
            func_02007944(&data_020fda08);
            func_02006528(&data_020fda08, 0);
            break;
        case 2: {
            Archive arc;
            s32 i;

            func_01ff9878(&arc);
            func_01ff9880(&arc, data_020eb718[1], data_020eb718[0]);
            for (i = 0; i < 2; i++) {
                s32 id     = func_01ff9930(&arc, data_020eb740[1 - i]);
                s32 offset = func_01ff99ac(&arc, id);
                s32 size   = func_01ff99f0(&arc, id);

                func_0208325c(data_020fe578, i + 7, 10, data_020eb718[0], offset, size, 0, 0);
            }
            func_01ff98f8(&arc);
            self->state = 3;
            func_01ff987c(&arc);
            break;
        }
        case 3: {
            s32 a = func_02083378(data_020fe578, 7, 10);
            s32 b = func_02083378(data_020fe578, 8, 10);

            if (a != 0 && b != 0 && data_020fda08.busy == 0) {
                self->task.owner = self;
                func_02083534(data_020fe578, 7, 10, &self->images[0], -1, -1);
                func_02083534(data_020fe578, 8, 10, &self->images[1], -1, -1);
                self->state = 4;
                func_02007d34(&data_020fda08, &self->task);
                self->timer = 0;
            }
            break;
        }
        case 1:
            func_0201ae48(self);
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
            func_02083c54(data_020fe578, 7, 0, 1, 1);
            func_02083c54(data_020fe578, 8, 0, 1, 1);
            func_02083420(data_020fe578, 7, 0);
            func_02083420(data_020fe578, 8, 0);
            self->state = 7;
            break;
        case 7:
            func_0201b08c(self);
            break;
        case 8:
            if (func_0200956c(data_020fd840, 2) != 0 || func_0200956c(data_020fd840, 3) != 0 ||
                func_02009554(data_020fd840, 2) != 0 || func_02009554(data_020fd840, 3) != 0) {
                self->cursor ^= 1;
                self->selected = 1;
                func_0200a060(data_020fdc60, 1, 8);
            }
            if (func_0200985c(data_020fd85a, data_021f4828) != 0) {
                if (self->cursor == 0 && self->selected != 0) {
                    self->state = 9;
                    func_0200a060(data_020fdc60, 0, 8);
                } else {
                    func_0200a060(data_020fdc60, 1, 8);
                    self->cursor = 0;
                }
                self->selected = 1;
            }
            if (func_0200985c(data_020fd85a, data_021f4838) != 0) {
                if (self->cursor == 1 && self->selected != 0) {
                    self->state = 9;
                    func_0200a060(data_020fdc60, 0, 8);
                } else {
                    func_0200a060(data_020fdc60, 1, 8);
                    self->cursor = 1;
                }
                self->selected = 1;
            }
            if (self->selected != 0 && (func_02009554(data_020fd840, 9) != 0 || func_02009554(data_020fd840, 4) != 0)) {
                self->state = 9;
                func_0200a060(data_020fdc60, 0, 8);
            }
            break;
        case 9:
            func_020812f0(data_0210bc08, 0, 0x3F, 2, 0.0f, 10, 0);
            self->state = 10;
            func_02009d88(data_020fdc60, 11);
            break;
        case 10:
            if (func_02081550(data_0210bc08, 0) != 0) {
                self->unk_01F = 0;
                self->unk_020 = 0;
                self->unk_021 = 0;
                self->state   = 11;
            }
            break;
        case 11:
            func_02083c54(data_020fe578, 7, 10, 1, 1);
            func_02083c54(data_020fe578, 8, 10, 1, 1);
            func_02083420(data_020fe578, 7, 10);
            func_02083420(data_020fe578, 8, 10);
            func_02083c54(data_020fe578, 8, 0x16, 1, 1);
            func_02083420(data_020fe578, 8, 0x16);
            func_02083c54(data_020fe578, 8, 0x1E, 1, 1);
            func_02083c54(data_020fe578, 8, 0x1F, 1, 1);
            func_02083420(data_020fe578, 8, 0x1E);
            func_02083420(data_020fe578, 8, 0x1F);
            *self->result = self->cursor;
            ret           = 2;
            break;
    }
    return ret;
}
