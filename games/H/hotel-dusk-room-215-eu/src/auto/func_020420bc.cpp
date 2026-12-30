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
void func_0205b2dc(void *, s32);
s32 func_02007998(void *);
void func_0200689c(void *);
void func_020068b0(void *);
void func_02006858(void *);
void func_02007af0(void *, s32);
void func_02007dc8(void *, Listener *);
void func_02098cf8(void *, s32);
void func_0204d2d0(void *);
void func_0204d294(void *);
void func_0204e038(void *, s16, s32);
void func_0208a2d4(Movie *, void *, s32, s32);
void func_0208a47c(Movie *);
void func_02082b04(void *, s32, s32, s32, f32, s32, s32);
s32 func_02082d64(void *, s32);
extern Offset data_02102e5c;
extern s32 data_02101494[];
extern Loader data_02100ee8;
extern s32 data_02107b98[];
extern s32 data_02102d5c[];
extern s8 data_020f5e8c[];
extern s32 data_0210f110[];

s32 func_020420bc(Obj *self) {
    switch (self->step) {
        case 0:
            data_02102e5c.x = 0;
            data_02102e5c.y = 0;
            func_0205b2dc(data_02101494, 0);
            func_0205b2dc(data_02101494, 1);
            self->step++;
            break;
        case 1:
            self->step++;
            break;
        case 2:
            if (func_02007998(&data_02100ee8) == 0) {
                func_0200689c(&data_02100ee8);
                self->step++;
                func_02098cf8(data_02107b98, 1);
                self->unk_234 = 1;
                self->ready   = 0;
                func_0204d2d0(data_02102d5c);
                func_0208a2d4(&self->movie, data_020f5e8c, 0x14, 1);
            }
            break;
        case 3:
            if (self->ready == 6) {
                self->step++;
                func_020068b0(&data_02100ee8);
                self->frame   = 0.0f;
                self->unk_238 = 1;
            } else if (data_02100ee8.busy == 0) {
                func_02007dc8(&data_02100ee8, self);
            }
            break;
        case 4:
            if (self->frame / 4.0f >= 15.0f) {
                func_02082b04(data_0210f110, 0, 0xFFFF, 2, 0.0f, 0x14, 0);
                func_02082b04(data_0210f110, 1, 0x3F, 2, 0.0f, 0x14, 0);
                self->step++;
            }
            break;
        case 5:
            if (func_02082d64(data_0210f110, 0)) {
                func_0200689c(&data_02100ee8);
                func_02082b04(data_0210f110, 0, 0x3F, 2, 0.0f, 1, 0);
                self->step++;
            }
            break;
        case 6:
            if (func_02082d64(data_0210f110, 0)) {
                func_0204e038(data_02102d5c, 0, 0);
                func_0204e038(data_02102d5c, 1, 0);
                self->step++;
            }
            break;
        case 7:
            func_02098cf8(data_02107b98, 0);
            self->unk_234 = 0;
            self->unk_238 = 0;
            func_0208a47c(&self->movie);
            func_0204d294(data_02102d5c);
            func_02007af0(&data_02100ee8, 0);
            func_02006858(&data_02100ee8);
            self->state = 1;
            self->step  = 0;
            func_02082b04(data_0210f110, 0, 0xFFFF, 3, -16.0f, 1, 0);
            break;
    }
}
}
