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

s32 func_020078dc();
s32 func_01ff99ac();
s32 func_01ff99f0();
s32 func_01ff9a30();
s32 func_02098c64();
void func_02052b10();
void func_02083f7c();
s32 func_02084098();
void func_0208abf0();
void func_0209bb68();
void func_0208b3d4();
s32 func_0208aa88();
void func_0208b458();
u32 func_0209a470();
s32 func_02089738();
s32 func_02084974();
s32 func_02084140();
void func_020865b4();
extern u8 data_020fde48[];
extern s32 data_020e2a2c[];
extern u8 data_020fe9bc[];
extern u8 data_02104afc[];
extern u8 data_020ffcc0[];
extern u8 data_02101f88[];
extern u8 data_020f95cc[];
extern u8 data_021105f8[];

void func_02088cf4(Obj *self) {
    func_020078dc(data_020fde48);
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
            func_02052b10(data_020ffcc0, (s16) (func_02098c64(data_02104afc) != 0 ? 1 - self->id : self->id));
            func_02083f7c(data_020fe9bc, (s16) data_020e2a2c[self->kind], (s16) (self->id + 0x64), name, offset, size, 0,
                          second);
            self->shownFile = self->file;
            break;
        }
        case 2:
            self->state = 4;
            break;
        case 4:
            if (func_02084098(data_020fe9bc, (s16) data_020e2a2c[self->kind], (s16) (self->id + 0x64)) == 0) {
                return;
            }
            self->state = 7;
            if (self->line != -1) {
                func_0208abf0(data_02101f88, (u16) self->line, (u8) self->id);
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
                func_0209bb68(data_020f95cc, self->text);
                func_0208b3d4(data_02101f88, (u8) self->id, 4);
                self->line = func_0208aa88(data_02101f88, (u8) self->id, 0x10, 0xA2, self->text);
                func_0208b458(data_02101f88, self->id, 1);
                func_0208b3d4(data_02101f88, (u8) self->id, 0);
            }
            self->loaded  = 0;
            self->unk_128 = 1;
            break;
        case 12:
            if (self->unk_128 != 0) {
                u32 kind;

                self->unk_128 = 0;
                kind          = func_0209a470(data_021105f8);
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
            if (self->paused != 0 && func_02089738(self->sound) == 0) {
                return;
            }
            self->fading = 1;
            self->time += self->speed;
            if (self->time > 1.0f) {
                self->time = 1.0f;
                func_02084974(data_020fe9bc, (s16) data_020e2a2c[self->kind], (s16) self->id, 1, 1);
                func_02084140(data_020fe9bc, (s16) data_020e2a2c[self->kind], (s16) self->id);
                func_020865b4(data_020fe9bc, (s16) data_020e2a2c[self->kind], (s16) (self->id + 0x64), (s16) self->id);
                self->fading = 0;
                self->state  = 0;
            }
            break;
        case 13:
            break;
    }
}
