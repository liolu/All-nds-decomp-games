#include "m2c.h"

typedef struct {
    u8 unk_00[4];
    u8 text[0x80];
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
    s16 kind;
    u8 swap;
} Obj;

void func_02051358(void *, s16, s32);
void func_0200af74();
void func_0204d734(void *, s16, f32, f32);
s32 func_02097350(void *);
void func_0208a3e8(void *, u8, s16);
s16 func_02089d68(void *, u8, s32, s16, u8 *);
void func_0205d1c0(void *, u16);
void func_0208a27c(void *, u8, u16, s32, s16);
s16 func_0204bf8c(Obj *);
void func_0205d1ac(void *, s16, s16);
void func_02089ed4(void *, u16, u8);
u32 func_020d0408(u8 *);
extern const s16 data_020e13d4[];
extern s32 data_020fd82c[];
extern s32 data_020ff87c[];
extern s32 data_020ffe1c[];
extern u8 data_02101b44[];
extern s32 data_021046b8[];
extern u8 data_020f3d1c[];

static inline s32 GetScreen(Obj *self) {
    if (func_02097350(data_021046b8) && self->swap == 0) {
        return 0;
    }
    return 1;
}

void func_0204bb74(Obj *self) {
    switch (self->state) {
        case 0:
            break;
        case 1:
            self->unk_8C = 0;
            self->x      = 0;
            self->timer  = 0;
            self->handle = -1;
            self->speed  = 1.5f;
            self->state  = 2;
            if (self->id != 0xFFFF) {
                self->kind = 0;
            } else {
                self->kind = 1;
            }
            func_02051358(data_020ff87c, 1, 2);
            func_0200af74(data_020fd82c, 3);
            break;
        case 2:
            self->timer++;
            self->timer %= 30;
            if (self->timer == 0) {
                func_0204d734(data_020ff87c, 1, -1.0f, 0.05f);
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
                y           = data_020e13d4[self->kind];
                self->x     = 192.0f;
                color       = (data_02101b44 + 0x4A)[GetScreen(self)];
                func_0208a3e8(data_02101b44, GetScreen(self), 1);
                self->handle = func_02089d68(data_02101b44, GetScreen(self), (s32) self->x, y, self->text);
                func_0208a3e8(data_02101b44, GetScreen(self), color);
                func_020d0408(self->text);
                func_020d0408(self->text);
                self->width = func_020d0408(self->text) / 2 * 14;
                func_0205d1c0(data_020ffe1c, self->id);
            }
            break;
        case 5: {
            s32 y = data_020e13d4[self->kind];

            func_0208a27c(data_02101b44, GetScreen(self), self->handle, (s32) self->x, y);
            func_0205d1ac(data_020ffe1c, func_0204bf8c(self), data_020e13d4[self->kind] - 11);
            self->x -= self->speed;
            if ((f32) - (self->width + (s16) (self->kind == 1 ? 0x40 : 0)) > 14.0f + self->x) {
                self->state = 7;
            }
            self->speed = 1.5f;
            break;
        }
        case 7:
            func_02089ed4(data_02101b44, self->handle, GetScreen(self));
            self->text[0] = data_020f3d1c[0];
            self->state   = 6;
            func_0204d734(data_020ff87c, 1, 0.0f, 0.05f);
            break;
        case 6:
            self->state = 0;
            break;
    }
}
