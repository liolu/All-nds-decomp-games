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
    u8 pad_9E[0x2A];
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

s32 func_020078ec();
s32 func_01ff99ac();
s32 func_01ff99f0();
s32 func_01ff9a30();
s32 func_02097358();
void func_02052648();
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
extern u8 data_02104738[];
extern u8 data_020ffd7c[];
extern u8 data_02102044[];
extern u8 data_020f9efc[];
extern u8 data_0211020c[];

void func_02088424(Obj *self) {
    func_020078ec(data_020fdf08);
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
            func_02052648(data_020ffd7c, (s16) (func_02097358(data_02104738) != 0 ? 1 - self->id : self->id));
            func_020836ac(data_020fea78, (s16) data_020e200c[self->kind], (s16) (self->id + 0x64), name, offset, size, 0,
                          second);
            self->shownFile = self->file;
            break;
        }
        case 2:
            self->state = 4;
            break;
        case 4:
            if (func_020837c8(data_020fea78, (s16) data_020e200c[self->kind], (s16) (self->id + 0x64)) == 0) {
                return;
            }
            self->state = 7;
            if (self->line != -1) {
                func_0208a258(data_02102044, (u16) self->line, (u8) self->id);
                self->line = -1;
            }
            self->loaded = 1;
            break;
        case 11:
            self->state  = 12;
            self->unk_06 = self->nextKind;
            self->time   = 0.0f;
            self->alpha  = 1.0f;
            if (self->hasText != 0) {
                func_0209a0c8(data_020f9efc, self->text);
                func_0208aaf0(data_02102044, (u8) self->id, 4);
                self->line = func_0208a12c(data_02102044, (u8) self->id, 0x10, 0xA2, self->text);
                func_0208ab74(data_02102044, self->id, 1);
                func_0208aaf0(data_02102044, (u8) self->id, 0);
            }
            self->loaded  = 0;
            self->unk_128 = 1;
            break;
        case 12:
            if (self->unk_128 != 0) {
                u32 kind;

                self->unk_128 = 0;
                kind          = func_020989d0(data_0211020c);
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
                }
            }
            if (self->paused != 0 && func_02088e68(self->sound) == 0) {
                return;
            }
            self->fading = 1;
            self->time += self->speed;
            if (self->time > 1.0f) {
                self->time = 1.0f;
                func_020840a4(data_020fea78, (s16) data_020e200c[self->kind], (s16) self->id, 1, 1);
                func_02083870(data_020fea78, (s16) data_020e200c[self->kind], (s16) self->id);
                func_02085ce4(data_020fea78, (s16) data_020e200c[self->kind], (s16) (self->id + 0x64), (s16) self->id);
                self->fading = 0;
                self->state  = 0;
            }
            break;
        case 13:
            break;
    }
}
