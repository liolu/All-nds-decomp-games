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

void func_02068a24();
void func_0205220c();
void func_02088558();
void func_02087fd4();
s32 func_02007904();
s32 func_01ff99ac();
s32 func_01ff99f0();
s32 func_01ff9a30();
void func_0208325c();
s32 func_02083378();
void func_02089ed4();
void func_0209a0c0();
void func_0208a3e8();
s32 func_02089d68();
void func_0208a46c();
u32 func_020989c8();
s32 func_02088a18();
s32 func_02083c54();
s32 func_02083420();
void func_02085894();
extern u8 data_020fda08[];
extern s32 data_020e1c70[];
extern u8 data_020fe578[];
extern u8 data_020f96b0[];
extern u8 data_020f96d0[];
extern u8 data_020f96e8[];
extern u8 data_02101b44[];
extern u8 data_020f9708[];
extern u8 data_0211018c[];

void func_020879d0(Obj *self) {
    func_02068a24(self->unk_A0);
    func_0205220c(self->clip);
    func_02088558(self);
    func_02007904(data_020fda08);
    if (self->unk_06 == self->nextKind && self->unk_06 == 1) {
        func_02087fd4(self);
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
            func_0209a0c0(data_020f96b0);
            func_0209a0c0(data_020f96d0, data_020e1c70[self->kind], self->id + 0x64);
            func_0209a0c0(data_020f96e8);
            func_0208325c(data_020fe578, (s16) data_020e1c70[self->kind], (s16) (self->id + 0x64), name, offset, size, 0,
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
                func_02083c54(data_020fe578, (s16) data_020e1c70[self->kind], (s16) self->id, 1, 1);
                func_02083420(data_020fe578, (s16) data_020e1c70[self->kind], (s16) self->id);
                func_02085894(data_020fe578, (s16) data_020e1c70[self->kind], (s16) (self->id + 0x64), (s16) self->id);
                if (self->line != -1) {
                    func_02089ed4(data_02101b44, (u16) self->line, (u8) self->id);
                    self->line = -1;
                }
            }
            break;
        case 4:
            if (func_02083378(data_020fe578, (s16) data_020e1c70[self->kind], (s16) self->id) != 0) {
                self->state = 7;
            }
            break;
        case 11:
            self->state = 12;
            if (self->hasText != 0) {
                s32 screen;

                func_0209a0c0(data_020f9708, self->text);
                screen = (u8) self->id;
                if (func_020989c8(data_0211018c) == 5) {
                    screen = 1;
                }
                func_0208a3e8(data_02101b44, screen, 4);
                self->line = func_02089d68(data_02101b44, screen, 0x10, 0xA2, self->text);
                func_0208a46c(data_02101b44, screen, 1);
                func_0208a3e8(data_02101b44, screen, 0);
                if (screen != self->id) {
                    self->line = -1;
                }
            }
            {
                u32 kind = func_020989c8(data_0211018c);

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
            if (self->paused != 0 && func_02088a18(self->sound) == 0) {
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
