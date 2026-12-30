#include "m2c.h"

typedef struct {
    u8 unk_00[4];
    s8 text[0x80];
    s16 state;
    u8 unk_86[2];
    f32 speed;
    s16 unk_8C;
    f32 x;
    s16 handle;
    s16 timer;
    u8 unk_98[2];
    s16 width;
    u16 id;
    u8 unk_9E[2];
    s16 textWidth;
    s16 kind;
    u8 swap;
} Obj;

void func_02051ca0(void *, s16, s32);
void func_0200ae78();
void func_0204e030(void *, s16, f32, f32);
s32 func_02098c64(void *);
void func_0208b3d4(void *, u8, s16);
s16 func_0208aa88(void *, u8, s32, s16, s8 *);
s16 func_0208bb28(void *, s8 *, s16 *);
s32 func_020078dc(void *);
extern u8 data_020ffcc0[];
extern u8 data_02100260[];
void func_0205db2c(void *, u16);
void func_0208af98(void *, u8, u16, s32, s16);
s16 func_0204c8a4(Obj *);
void func_0205db18(void *, s16, s16);
void func_0208abf0(void *, u16, u8);
u32 func_020d085c(u8 *);
extern const s16 data_020e20e0[];
extern s32 data_02101f88[];
extern s32 data_020fdc6c[];
extern s32 data_020fde48[];
extern s32 data_02104afc[];
extern u8 data_020f41a4[];

static inline s32 GetScreen(Obj *self) {
    if (func_02098c64(data_02104afc) && self->swap == 0) {
        return 0;
    }
    return 1;
}

void func_0204c3b0(Obj *self) {
    switch (self->state) {
        case 0:
            break;
        case 1:
            self->unk_8C = 0;
            self->x      = 0;
            self->timer  = 0;
            self->handle = -1;
            self->speed  = 1.0f;
            self->state  = 2;
            if (self->id != 0xFFFF) {
                self->kind = 0;
            } else {
                self->kind = 1;
            }
            func_02051ca0(data_020ffcc0, 1, 2);
            func_0200ae78(data_020fdc6c, 3);
            {
                s16 count;
                s16 i;

                self->textWidth = 0;
                for (i = 0; self->text[i] != 0; i += count) {
                    self->textWidth += func_0208bb28(data_02101f88, &self->text[i], &count);
                }
            }
            break;
        case 2:
            self->timer++;
            self->timer %= 30;
            if (self->timer == 0) {
                func_0204e030(data_020ffcc0, 1, -1.0f, 0.05f);
                self->state = 3;
            }
            break;
        case 3:
            self->state = 4;
            break;
        case 4:
            self->timer++;
            self->timer %= 10;
            if (self->timer == 0) {
                s32 y;
                s32 color;

                self->state = 5;
                y           = data_020e20e0[self->kind];
                self->x     = 192.0f;
                color       = ((u8 *) data_02101f88)[0x4A + GetScreen(self)];
                func_0208b3d4(data_02101f88, GetScreen(self), 1);
                self->handle = func_0208aa88(data_02101f88, GetScreen(self), (s32) self->x, y, self->text);
                func_0208b3d4(data_02101f88, GetScreen(self), color);
                {
                    s16 count;
                    s16 i;

                    self->width = 0;
                    for (i = 0; self->text[i] != 0; i += count) {
                        self->width += func_0208bb28(data_02101f88, &self->text[i], &count);
                    }
                    self->width += 0xC;
                }
                func_0205db2c(data_02100260, self->id);
            }
            break;
        case 5: {
            s32 y = data_020e20e0[self->kind];

            if (func_020078dc(data_020fde48) != 1) {
                func_0208af98(data_02101f88, GetScreen(self), self->handle, (s32) self->x, y);
            }
            func_0205db18(data_02100260, func_0204c8a4(self), data_020e20e0[self->kind] - 11);
            self->x -= self->speed;
            if ((f32) - (self->width + (s16) (self->kind == 1 ? 0x40 : 0)) > 18.0f + self->x) {
                self->state = 7;
            }
            self->speed = 1.0f;
            break;
        }
        case 7:
            func_0208abf0(data_02101f88, self->handle, GetScreen(self));
            self->text[0] = data_020f41a4[0];
            self->state   = 6;
            func_0204e030(data_020ffcc0, 1, 0.0f, 0.05f);
            break;
        case 6:
            self->state = 0;
            break;
    }
}
