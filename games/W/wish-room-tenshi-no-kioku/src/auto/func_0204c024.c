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

void func_020517d8(void *, s16, s32);
void func_0200af90();
void func_0204dbb4(void *, s16, f32, f32);
s32 func_02097358(void *);
void func_0208aaf0(void *, u8, s16);
s16 func_0208a12c(void *, u8, s32, s16, u8 *);
void func_0205d640(void *, u16);
void func_0208a600(void *, u8, u16, s32, s16);
s16 func_0204c43c(Obj *);
void func_0205d62c(void *, s16, s16);
void func_0208a258(void *, u16, u8);
u32 func_020d06f4(u8 *);
extern const s16 data_020e1770[];
extern s32 data_020fdd18[];
extern s32 data_020ffd7c[];
extern s32 data_0210031c[];
extern u8 data_02102044[];
extern s32 data_02104738[];
extern u8 data_020f3a50[];

static inline s32 GetScreen(Obj *self) {
    if (func_02097358(data_02104738) && self->swap == 0) {
        return 0;
    }
    return 1;
}

void func_0204c024(Obj *self) {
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
            func_020517d8(data_020ffd7c, 1, 2);
            func_0200af90(data_020fdd18, 3);
            break;
        case 2:
            self->timer++;
            self->timer %= 30;
            if (self->timer == 0) {
                func_0204dbb4(data_020ffd7c, 1, -1.0f, 0.05f);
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
                y           = data_020e1770[self->kind];
                self->x     = 192.0f;
                color       = (data_02102044 + 0x4A)[GetScreen(self)];
                func_0208aaf0(data_02102044, GetScreen(self), 1);
                self->handle = func_0208a12c(data_02102044, GetScreen(self), (s32) self->x, y, self->text);
                func_0208aaf0(data_02102044, GetScreen(self), color);
                func_020d06f4(self->text);
                func_020d06f4(self->text);
                self->width = func_020d06f4(self->text) / 2 * 14;
                func_0205d640(data_0210031c, self->id);
            }
            break;
        case 5: {
            s32 y = data_020e1770[self->kind];

            func_0208a600(data_02102044, GetScreen(self), self->handle, (s32) self->x, y);
            func_0205d62c(data_0210031c, func_0204c43c(self), data_020e1770[self->kind] - 11);
            self->x -= self->speed;
            if ((f32) - (self->width + (s16) (self->kind == 1 ? 0x40 : 0)) > 14.0f + self->x) {
                self->state = 7;
            }
            self->speed = 1.5f;
            break;
        }
        case 7:
            func_0208a258(data_02102044, self->handle, GetScreen(self));
            self->text[0] = data_020f3a50[0];
            self->state   = 6;
            func_0204dbb4(data_020ffd7c, 1, 0.0f, 0.05f);
            break;
        case 6:
            self->state = 0;
            break;
    }
}
