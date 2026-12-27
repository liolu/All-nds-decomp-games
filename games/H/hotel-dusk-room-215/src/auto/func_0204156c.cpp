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
void func_0205a628(void *, s32);
s32 func_02007904(void *);
void func_02006808(void *);
void func_0200681c(void *);
void func_020067c4(void *);
void func_02007a5c(void *, s32);
void func_02007d34(void *, Listener *);
void func_02097348(void *, s32);
void func_0204c668(void *);
void func_0204c62c(void *);
void func_0204d3d0(void *, s16, s32);
void func_02088ac0(Movie *, void *, s32, s32);
void func_02088c68(Movie *);
void func_020812f0(void *, s32, s32, s32, f32, s32, s32);
s32 func_02081550(void *, s32);
extern Offset data_020ff97c;
extern s32 data_020fdfb4[];
extern Loader data_020fda08;
extern s32 data_021046b8[];
extern s32 data_020ff87c[];
extern s8 data_020f37b4[];
extern s32 data_0210bc08[];

s32 func_0204156c(Obj *self) {
    switch (self->step) {
        case 0:
            data_020ff97c.x = 0;
            data_020ff97c.y = 0;
            func_0205a628(data_020fdfb4, 0);
            func_0205a628(data_020fdfb4, 1);
            self->step++;
            break;
        case 1:
            self->step++;
            break;
        case 2:
            if (func_02007904(&data_020fda08) == 0) {
                func_02006808(&data_020fda08);
                self->step++;
                func_02097348(data_021046b8, 1);
                self->unk_234 = 1;
                self->ready   = 0;
                func_0204c668(data_020ff87c);
                func_02088ac0(&self->movie, data_020f37b4, 0x14, 1);
            }
            break;
        case 3:
            if (self->ready == 6) {
                self->step++;
                func_0200681c(&data_020fda08);
                self->frame   = 0.0f;
                self->unk_238 = 1;
            } else if (data_020fda08.busy == 0) {
                func_02007d34(&data_020fda08, self);
            }
            break;
        case 4:
            if (self->frame / 4.0f >= 15.0f) {
                func_020812f0(data_0210bc08, 0, 0xFFFF, 2, 0.0f, 0x14, 0);
                func_020812f0(data_0210bc08, 1, 0x3F, 2, 0.0f, 0x14, 0);
                self->step++;
            }
            break;
        case 5:
            if (func_02081550(data_0210bc08, 0)) {
                func_02006808(&data_020fda08);
                func_020812f0(data_0210bc08, 0, 0x3F, 2, 0.0f, 1, 0);
                self->step++;
            }
            break;
        case 6:
            if (func_02081550(data_0210bc08, 0)) {
                func_0204d3d0(data_020ff87c, 0, 0);
                func_0204d3d0(data_020ff87c, 1, 0);
                self->step++;
            }
            break;
        case 7:
            func_02097348(data_021046b8, 0);
            self->unk_234 = 0;
            self->unk_238 = 0;
            func_02088c68(&self->movie);
            func_0204c62c(data_020ff87c);
            func_02007a5c(&data_020fda08, 0);
            func_020067c4(&data_020fda08);
            self->state = 1;
            self->step  = 0;
            func_020812f0(data_0210bc08, 0, 0xFFFF, 3, -16.0f, 1, 0);
            break;
    }
}
}
