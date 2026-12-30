#include "m2c.h"

struct Movie {
    u8 unk_00[0xA8];
};
struct Base {
    s32 unk_00;
};
struct Listener {
    s32 unk_00[4];
};
struct Obj : Base, Listener {
    s16 state;
    u8 unk_016[0x38];
    s16 step;
    u8 unk_050[0x13C];
    Movie movie;
    u8 unk_234;
    u8 unk_235;
    u16 ready;
    u8 unk_238;
    u8 unk_239[3];
    f32 frame;
};
struct Offset {
    u8 unk_00[0x7A];
    s16 x;
    s16 y;
};
struct Loader {
    u8 unk_00[0x60];
    s32 busy;
};

extern "C" {
void func_0205af80(void *, s32);
s32 func_020078dc(void *);
void func_020067e0(void *);
void func_020067f4(void *);
void func_0200679c(void *);
void func_02007a34(void *, s32);
void func_02007d0c(void *, Listener *);
void func_02098c5c(void *, s32);
void func_0204cf64(void *);
void func_0204cf28(void *);
void func_0204dccc(void *, s16, s32);
void func_020897e0(Movie *, void *, s32, s32);
void func_02089988(Movie *);
void func_02082010(void *, s32, s32, s32, f32, s32, s32);
s32 func_02082270(void *, s32);
extern Offset data_020ffdc0;
extern s32 data_020fe3f8[];
extern Loader data_020fde48;
extern s32 data_02104afc[];
extern s32 data_020ffcc0[];
extern s8 data_020f3cdc[];
extern s32 data_0210c074[];

s32 func_02041b4c(Obj *self) {
    switch (self->step) {
        case 0:
            data_020ffdc0.x = 0;
            data_020ffdc0.y = 0;
            func_0205af80(data_020fe3f8, 0);
            func_0205af80(data_020fe3f8, 1);
            self->step++;
            break;
        case 1:
            self->step++;
            break;
        case 2:
            if (func_020078dc(&data_020fde48) == 0) {
                func_020067e0(&data_020fde48);
                self->step++;
                func_02098c5c(data_02104afc, 1);
                self->unk_234 = 1;
                self->ready   = 0;
                func_0204cf64(data_020ffcc0);
                func_020897e0(&self->movie, data_020f3cdc, 0x14, 1);
            }
            break;
        case 3:
            if (self->ready == 6) {
                self->step++;
                func_020067f4(&data_020fde48);
                self->frame   = 0.0f;
                self->unk_238 = 1;
            } else if (data_020fde48.busy == 0) {
                func_02007d0c(&data_020fde48, self);
            }
            break;
        case 4:
            if (self->frame / 4.0f >= 15.0f) {
                func_02082010(data_0210c074, 0, 0xFFFF, 2, 0.0f, 0x14, 0);
                func_02082010(data_0210c074, 1, 0x3F, 2, 0.0f, 0x14, 0);
                self->step++;
            }
            break;
        case 5:
            if (func_02082270(data_0210c074, 0)) {
                func_020067e0(&data_020fde48);
                func_02082010(data_0210c074, 0, 0x3F, 2, 0.0f, 1, 0);
                self->step++;
            }
            break;
        case 6:
            if (func_02082270(data_0210c074, 0)) {
                func_0204dccc(data_020ffcc0, 0, 0);
                func_0204dccc(data_020ffcc0, 1, 0);
                self->step++;
            }
            break;
        case 7:
            func_02098c5c(data_02104afc, 0);
            self->unk_234 = 0;
            self->unk_238 = 0;
            func_02089988(&self->movie);
            func_0204cf28(data_020ffcc0);
            func_02007a34(&data_020fde48, 0);
            func_0200679c(&data_020fde48);
            self->state = 1;
            self->step  = 0;
            func_02082010(data_0210c074, 0, 0xFFFF, 3, -16.0f, 1, 0);
            break;
    }
}
}
