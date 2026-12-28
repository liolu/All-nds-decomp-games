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

s32 func_02007904();
s32 func_01ff99ac();
s32 func_01ff99f0();
s32 func_01ff9a30();
s32 func_02097350();
void func_020521c8();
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
extern u8 data_021046b8[];
extern u8 data_020ff87c[];
extern u8 data_02101b44[];
extern u8 data_020f9708[];
extern u8 data_0211018c[];

void func_02087fd4(Obj *self) {
    func_02007904(data_020fda08);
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
            func_020521c8(data_020ff87c, (s16) (func_02097350(data_021046b8) != 0 ? 1 - self->id : self->id));
            func_0208325c(data_020fe578, (s16) data_020e1c70[self->kind], (s16) (self->id + 0x64), name, offset, size, 0,
                          second);
            self->shownFile = self->file;
            break;
        }
        case 2:
            self->state = 4;
            break;
        case 4:
            if (func_02083378(data_020fe578, (s16) data_020e1c70[self->kind], (s16) (self->id + 0x64)) == 0) {
                return;
            }
            self->state = 7;
            if (self->line != -1) {
                func_02089ed4(data_02101b44, (u16) self->line, (u8) self->id);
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
                func_0209a0c0(data_020f9708, self->text);
                func_0208a3e8(data_02101b44, (u8) self->id, 4);
                self->line = func_02089d68(data_02101b44, (u8) self->id, 0x10, 0xA2, self->text);
                func_0208a46c(data_02101b44, self->id, 1);
                func_0208a3e8(data_02101b44, (u8) self->id, 0);
            }
            self->loaded  = 0;
            self->unk_128 = 1;
            break;
        case 12:
            if (self->unk_128 != 0) {
                u32 kind;

                self->unk_128 = 0;
                kind          = func_020989c8(data_0211018c);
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
            if (self->paused != 0 && func_02088a18(self->sound) == 0) {
                return;
            }
            self->fading = 1;
            self->time += self->speed;
            if (self->time > 1.0f) {
                self->time = 1.0f;
                func_02083c54(data_020fe578, (s16) data_020e1c70[self->kind], (s16) self->id, 1, 1);
                func_02083420(data_020fe578, (s16) data_020e1c70[self->kind], (s16) self->id);
                func_02085894(data_020fe578, (s16) data_020e1c70[self->kind], (s16) (self->id + 0x64), (s16) self->id);
                self->fading = 0;
                self->state  = 0;
            }
            break;
        case 13:
            break;
    }
}
