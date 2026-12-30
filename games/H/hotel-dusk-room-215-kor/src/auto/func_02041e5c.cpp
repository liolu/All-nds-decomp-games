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
void func_0205af80(void *, s32);
s32 func_020078dc(void *);
void func_020067e0(void *);
void func_020067f4(void *);
void func_0200679c(void *);
void func_02007a34(void *, s32);
void func_02007d0c(void *, Listener *);
void func_02098c5c(void *, s32);
void func_0204dccc(void *, s16, s32);
void func_0204dfd0(void *, s16, s32);
void func_020825b4(void *, f32, s32, s32, s32);
void func_020826c0(void *, f32, s32, s32, s32);
extern Offset data_020ffdc0;
extern s32 data_020fe3f8[];
extern Loader data_020fde48;
extern s32 data_02104afc[];
extern s32 data_020ffcc0[];
extern s32 data_0210c074[];

s32 func_02041e5c(Obj *self) {
    switch (self->leave) {
        case 0:
            data_020ffdc0.x = 0;
            data_020ffdc0.y = 0;
            func_0205af80(data_020fe3f8, 0);
            func_0205af80(data_020fe3f8, 1);
            self->leave++;
            break;
        case 1:
            if (func_020078dc(&data_020fde48) == 0) {
                func_020067e0(&data_020fde48);
                func_02098c5c(data_02104afc, 1);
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
                func_020067f4(&data_020fde48);
            } else if (data_020fde48.busy == 0) {
                func_02007d0c(&data_020fde48, self);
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
                func_020825b4(data_0210c074, -16.0f, 10, 0, 0);
                func_020826c0(data_0210c074, -16.0f, 10, 0, 0);
            }
            if (self->timer % 90 == 0) {
                self->timer = 0;
                self->leave++;
            }
            break;
        case 4:
            self->leave++;
            func_02098c5c(data_02104afc, 0);
            self->unk_240 = 0;
            self->unk_241 = 0;
            self->ready   = 0;
            func_02007a34(&data_020fde48, 0);
            func_0200679c(&data_020fde48);
            func_0204dccc(data_020ffcc0, 0, 0);
            func_0204dccc(data_020ffcc0, 1, 0);
            func_0204dfd0(data_020ffcc0, 0, 1);
            func_0204dfd0(data_020ffcc0, 1, 1);
            break;
        case 5:
            self->timer++;
            if (self->timer % 30 == 0) {
                self->timer = 0;
                func_020825b4(data_0210c074, 0.0f, 10, 0, 1);
                func_020826c0(data_0210c074, 0.0f, 10, 0, 1);
                self->state = 1;
                self->leave = 0;
            }
            break;
    }
    return 0;
}
}
