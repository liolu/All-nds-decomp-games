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
void func_0205aaa8(void *, s32);
s32 func_020078ec(void *);
void func_020067f0(void *);
void func_02006804(void *);
void func_020067ac(void *);
void func_02007a44(void *, s32);
void func_02007d1c(void *, Listener *);
void func_02097350(void *, s32);
void func_0204cb18(void *);
void func_0204cadc(void *);
void func_0204d850(void *, s16, s32);
void func_02088f10(Movie *, void *, s32, s32);
void func_020890b8(Movie *);
void func_02081740(void *, s32, s32, s32, f32, s32, s32);
s32 func_020819a0(void *, s32);
extern Offset data_020ffe7c;
extern s32 data_020fe4b4[];
extern Loader data_020fdf08;
extern s32 data_02104738[];
extern s32 data_020ffd7c[];
extern s8 data_020f34c8[];
extern s32 data_0210bc88[];

s32 func_02041638(Obj *self) {
    switch (self->step) {
        case 0:
            data_020ffe7c.x = 0;
            data_020ffe7c.y = 0;
            func_0205aaa8(data_020fe4b4, 0);
            func_0205aaa8(data_020fe4b4, 1);
            self->step++;
            break;
        case 1:
            self->step++;
            break;
        case 2:
            if (func_020078ec(&data_020fdf08) == 0) {
                func_020067f0(&data_020fdf08);
                self->step++;
                func_02097350(data_02104738, 1);
                self->unk_234 = 1;
                self->ready   = 0;
                func_0204cb18(data_020ffd7c);
                func_02088f10(&self->movie, data_020f34c8, 0x14, 1);
            }
            break;
        case 3:
            if (self->ready == 6) {
                self->step++;
                func_02006804(&data_020fdf08);
                self->frame   = 0.0f;
                self->unk_238 = 1;
            } else if (data_020fdf08.busy == 0) {
                func_02007d1c(&data_020fdf08, self);
            }
            break;
        case 4:
            if (self->frame / 4.0f >= 15.0f) {
                func_02081740(data_0210bc88, 0, 0xFFFF, 2, 0.0f, 0x14, 0);
                func_02081740(data_0210bc88, 1, 0x3F, 2, 0.0f, 0x14, 0);
                self->step++;
            }
            break;
        case 5:
            if (func_020819a0(data_0210bc88, 0)) {
                func_020067f0(&data_020fdf08);
                func_02081740(data_0210bc88, 0, 0x3F, 2, 0.0f, 1, 0);
                self->step++;
            }
            break;
        case 6:
            if (func_020819a0(data_0210bc88, 0)) {
                func_0204d850(data_020ffd7c, 0, 0);
                func_0204d850(data_020ffd7c, 1, 0);
                self->step++;
            }
            break;
        case 7:
            func_02097350(data_02104738, 0);
            self->unk_234 = 0;
            self->unk_238 = 0;
            func_020890b8(&self->movie);
            func_0204cadc(data_020ffd7c);
            func_02007a44(&data_020fdf08, 0);
            func_020067ac(&data_020fdf08);
            self->state = 1;
            self->step  = 0;
            func_02081740(data_0210bc88, 0, 0xFFFF, 3, -16.0f, 1, 0);
            break;
    }
}
}
