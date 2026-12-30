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
    s16 textWidth;
    s16 kind;
    u8 swap;
} Obj;

void func_02052004(void *, s16, s32);
void func_0200b03c();
s32 func_0208c870();
extern u8 data_021032fc[];
void func_0204e39c(void *, s16, f32, f32);
s32 func_02098d00(void *);
void func_0208bbfc(void *, u8, s16);
s16 func_0208b57c(void *, u8, s32, s16, u8 *);
void func_0205de74(void *, u16);
void func_0208ba90(void *, u8, u16, s32, s16);
s16 func_0204cc04(Obj *);
void func_0205de60(void *, s16, s16);
void func_0208b6e8(void *, u16, u8);
u32 func_020d25b0(u8 *);
extern const s16 data_020e3ec8[];
extern s32 data_02100d0c[];
extern s32 data_02102d5c[];
extern u8 data_02105024[];
extern s32 data_02107b98[];
extern u8 data_020f63f4[];

static inline s32 GetScreen(Obj *self) {
    if (func_02098d00(data_02107b98) && self->swap == 0) {
        return 0;
    }
    return 1;
}

void func_0204c770(Obj *self) {
    u32 i;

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
            func_02052004(data_02102d5c, 1, 2);
            func_0200b03c(data_02100d0c, 3);
            self->textWidth = 0;
            for (i = 0; i < func_020d25b0(self->text); i++) {
                self->textWidth += func_0208c870(data_02105024, (s8) self->text[i]);
            }
            break;
        case 2:
            self->timer++;
            self->timer %= 30;
            if (self->timer == 0) {
                func_0204e39c(data_02102d5c, 1, -1.0f, 0.05f);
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
                y           = data_020e3ec8[self->kind];
                self->x     = 192.0f;
                color       = (data_02105024 + 0x4A)[GetScreen(self)];
                func_0208bbfc(data_02105024, GetScreen(self), 1);
                self->handle = func_0208b57c(data_02105024, GetScreen(self), (s32) self->x, y, self->text);
                func_0208bbfc(data_02105024, GetScreen(self), color);
                self->width = 0;
                for (i = 0; i < func_020d25b0(self->text); i++) {
                    self->width += func_0208c870(data_02105024, (s8) self->text[i]);
                }
                self->width += 0xC;
                func_0205de74(data_021032fc, self->id);
            }
            break;
        case 5: {
            s32 y = data_020e3ec8[self->kind];

            func_0208ba90(data_02105024, GetScreen(self), self->handle, (s32) self->x, y);
            func_0205de60(data_021032fc, func_0204cc04(self), data_020e3ec8[self->kind] - 11);
            self->x -= self->speed;
            if ((f32) - (self->width + (s16) (self->kind == 1 ? 0x40 : 0)) > 18.0f + self->x) {
                self->state = 7;
            }
            self->speed = 1.5f;
            break;
        }
        case 7:
            func_0208b6e8(data_02105024, self->handle, GetScreen(self));
            self->text[0] = data_020f63f4[0];
            self->state   = 6;
            func_0204e39c(data_02102d5c, 1, 0.0f, 0.05f);
            break;
        case 6:
            self->state = 0;
            break;
    }
}
