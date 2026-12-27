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
    s16 leave;
    u8 unk_052[0x13A];
    Movie movie;
    u8 unk_234;
    u8 unk_235;
    u16 ready;
    u8 unk_238;
    u8 unk_239[3];
    f32 frame;
    u8 unk_240;
    u8 unk_241;
    u16 timer;
    u8 unk_244[0x1A8];
    f32 left;
    f32 top;
    f32 right;
    f32 bottom;
    f32 scale;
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
void func_0204d3d0(void *, s16, s32);
void func_0204d6d4(void *, s16, s32);
void func_02081894(void *, f32, s32, s32, s32);
void func_020819a0(void *, f32, s32, s32, s32);
extern Offset data_020ff97c;
extern s32 data_020fdfb4[];
extern Loader data_020fda08;
extern s32 data_021046b8[];
extern s32 data_020ff87c[];
extern s32 data_0210bc08[];

s32 func_0204187c(Obj *self) {
    switch (self->leave) {
        case 0:
            data_020ff97c.x = 0;
            data_020ff97c.y = 0;
            func_0205a628(data_020fdfb4, 0);
            func_0205a628(data_020fdfb4, 1);
            self->leave++;
            break;
        case 1:
            if (func_02007904(&data_020fda08) == 0) {
                func_02006808(&data_020fda08);
                func_02097348(data_021046b8, 1);
                self->unk_240 = 1;
                self->ready   = 0;
                self->leave++;
            }
            break;
        case 2:
            if (self->ready == 6) {
                self->leave++;
                self->unk_241 = 1;
                self->scale   = 1.0f;
                func_0200681c(&data_020fda08);
            } else if (data_020fda08.busy == 0) {
                func_02007d34(&data_020fda08, self);
            }
            break;
        case 3:
            self->scale += 0.2f;
            self->left -= 1.0f;
            self->top -= 2.0f;
            self->right += 1.0f;
            self->bottom += 2.0f;
            self->timer++;
            if (self->timer == 75) {
                func_02081894(data_0210bc08, -16.0f, 10, 0, 0);
                func_020819a0(data_0210bc08, -16.0f, 10, 0, 0);
            }
            if (self->timer % 90 == 0) {
                self->timer = 0;
                self->leave++;
            }
            break;
        case 4:
            self->leave++;
            func_02097348(data_021046b8, 0);
            self->unk_240 = 0;
            self->unk_241 = 0;
            self->ready   = 0;
            func_02007a5c(&data_020fda08, 0);
            func_020067c4(&data_020fda08);
            func_0204d3d0(data_020ff87c, 0, 0);
            func_0204d3d0(data_020ff87c, 1, 0);
            func_0204d6d4(data_020ff87c, 0, 1);
            func_0204d6d4(data_020ff87c, 1, 1);
            break;
        case 5:
            self->timer++;
            if (self->timer % 30 == 0) {
                self->timer = 0;
                func_02081894(data_0210bc08, 0.0f, 10, 0, 1);
                func_020819a0(data_0210bc08, 0.0f, 10, 0, 1);
                self->state = 1;
                self->leave = 0;
            }
            break;
    }
    return 0;
}
}
