#include "m2c.h"

typedef struct {
    s32 id;
    s16 kind;
    s16 unk_06;
    s16 nextKind;
    f32 time;
    s32 shownFile;
    s32 file;
    s32 state;
    s32 unk_1C;
    f32 alpha;
    s16 scale;
    s16 paused;
    u8 pad_28[0x20];
    void *archives[2];
    u8 pad_50[0x2C];
    void *unk_7C;
    s32 clip[2];
    f32 flash;
    u8 pad_8C[8];
    f32 speed;
    void *sound;
    u8 fading;
    u8 loaded;
    u8 pad_9E[2];
    u8 unk_A0[0x28];
    void *current;
    void *previous;
    void *next;
    s32 unk_D4;
    s32 unk_D8;
    s32 frame;
    s32 previousFrame;
    u8 dark;
    char text[0x40];
    u8 hasText;
    s16 line;
    u8 unk_128;
    s16 slide;
    s16 previousSlide;
} Obj;

void func_02068ebc();
void func_0205268c();
void func_020889a8();
void func_02088424();
s32 func_020078ec();
s32 func_01ff99ac();
s32 func_01ff99f0();
s32 func_01ff9a30();
void func_020836ac();
s32 func_020837c8();
void func_0208a258();
void func_0209a0c8();
void func_0208aaf0();
s32 func_0208a12c();
void func_0208ab74();
u32 func_020989d0();
s32 func_02088e68();
s32 func_020840a4();
s32 func_02083870();
void func_02085ce4();
extern u8 data_020fdf08[];
extern s32 data_020e200c[];
extern u8 data_020fea78[];
extern u8 data_020f9ea4[];
extern u8 data_020f9ec4[];
extern u8 data_020f9edc[];
extern u8 data_02102044[];
extern u8 data_020f9efc[];
extern u8 data_0211020c[];

void func_02087e20(Obj *self) {
    func_02068ebc(self->unk_A0);
    func_0205268c(self->clip);
    func_020889a8(self);
    func_020078ec(data_020fdf08);
    if (self->unk_06 == self->nextKind && self->unk_06 == 1) {
        func_02088424(self);
        return;
    }
    switch (self->state) {
        case 0:
            if (self->shownFile != self->file) {
                self->state = 1;
            }
            break;
        case 1: {
            s32 offset;
            s32 size;
            s32 name;
            s32 second = 0;

            self->state = 2;
            if (self->nextKind == 0) {
                offset = func_01ff99ac(self->archives[0], self->file);
                size   = func_01ff99f0(self->archives[0], self->file);
                name   = func_01ff9a30(self->archives[0]);
            } else {
                offset = func_01ff99ac(self->archives[1], self->file);
                size   = func_01ff99f0(self->archives[1], self->file);
                name   = func_01ff9a30(self->archives[1]);
                second = 1;
            }
            func_0209a0c8(data_020f9ea4);
            func_0209a0c8(data_020f9ec4, data_020e200c[self->kind], self->id + 0x64);
            func_0209a0c8(data_020f9edc);
            func_020836ac(data_020fea78, (s16) data_020e200c[self->kind], (s16) (self->id + 0x64), name, offset, size, 0,
                          second);
            self->shownFile = self->file;
            self->alpha     = 1.0f;
            break;
        }
        case 2:
            self->alpha -= 0.1f;
            if (self->alpha < 0.0f) {
                self->alpha = 0.0f;
                self->state = 4;
                func_020840a4(data_020fea78, (s16) data_020e200c[self->kind], (s16) self->id, 1, 1);
                func_02083870(data_020fea78, (s16) data_020e200c[self->kind], (s16) self->id);
                func_02085ce4(data_020fea78, (s16) data_020e200c[self->kind], (s16) (self->id + 0x64), (s16) self->id);
                if (self->line != -1) {
                    func_0208a258(data_02102044, (u16) self->line, (u8) self->id);
                    self->line = -1;
                }
            }
            break;
        case 4:
            if (func_020837c8(data_020fea78, (s16) data_020e200c[self->kind], (s16) self->id) != 0) {
                self->state = 7;
            }
            break;
        case 11:
            self->state = 12;
            if (self->hasText != 0) {
                s32 screen;

                func_0209a0c8(data_020f9efc, self->text);
                screen = (u8) self->id;
                if (func_020989d0(data_0211020c) == 5) {
                    screen = 1;
                }
                func_0208aaf0(data_02102044, screen, 4);
                self->line = func_0208a12c(data_02102044, screen, 0x10, 0xA2, self->text);
                func_0208ab74(data_02102044, screen, 1);
                func_0208aaf0(data_02102044, screen, 0);
                if (screen != self->id) {
                    self->line = -1;
                }
            }
            {
                u32 kind = func_020989d0(data_0211020c);

                if (kind > 10) {
                    self->previousSlide = self->slide;
                    switch (kind) {
                        case 11:
                            self->slide = -1;
                            break;
                        case 12:
                            self->slide = 1;
                            break;
                        default:
                            self->slide = 0;
                            break;
                    }
                } else {
                    self->slide = 0;
                }
            }
            break;
        case 12:
            if (self->paused != 0 && func_02088e68(self->sound) == 0) {
                return;
            }
            self->alpha += 0.1f;
            if (self->alpha > 1.0f) {
                self->alpha  = 1.0f;
                self->state  = 0;
                self->unk_06 = self->nextKind;
            }
            break;
    }
}
